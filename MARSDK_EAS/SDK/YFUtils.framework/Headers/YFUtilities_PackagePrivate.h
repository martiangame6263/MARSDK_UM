// Protocol Buffers - Google's data interchange format
// Copyright 2008 Google Inc.  All rights reserved.
// https://developers.google.com/protocol-buffers/
//
// Redistribution and use in source and binary forms, with or without
// modification, are permitted provided that the following conditions are
// met:
//
//     * Redistributions of source code must retain the above copyright
// notice, this list of conditions and the following disclaimer.
//     * Redistributions in binary form must reproduce the above
// copyright notice, this list of conditions and the following disclaimer
// in the documentation and/or other materials provided with the
// distribution.
//     * Neither the name of Google Inc. nor the names of its
// contributors may be used to endorse or promote products derived from
// this software without specific prior written permission.
//
// THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
// "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
// LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR
// A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT
// OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
// SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT
// LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,
// DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY
// THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT
// (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
// OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.

#import <Foundation/Foundation.h>

#import "YFUtilities.h"

#import "YFDescriptor_PackagePrivate.h"

// Macros for stringifying library symbols. These are used in the generated
// YF descriptor classes wherever a library symbol name is represented as a
// string.
#define YFStringify(S) #S
#define YFStringifySymbol(S) YFStringify(S)

#define YFNSStringify(S) @#S
#define YFNSStringifySymbol(S) YFNSStringify(S)

// Macros for generating a Class from a class name. These are used in
// the generated YF descriptor classes wherever an Objective C class
// reference is needed for a generated class.
#define YFObjCClassSymbol(name) OBJC_CLASS_$_##name
#define YFObjCClass(name) \
    ((__bridge Class)&(YFObjCClassSymbol(name)))
#define YFObjCClassDeclaration(name) \
    extern const YFObjcClass_t YFObjCClassSymbol(name)

// Constant to internally mark when there is no has bit.
#define YFNoHasBit INT32_MAX

CF_EXTERN_C_BEGIN

// These two are used to inject a runtime check for version mismatch into the
// generated sources to make sure they are linked with a supporting runtime.
void YFCheckRuntimeVersionSupport(int32_t objcRuntimeVersion);
YF_INLINE void YF_DEBUG_CHECK_RUNTIME_VERSIONS() {
  // NOTE: By being inline here, this captures the value from the library's
  // headers at the time the generated code was compiled.
#if defined(DEBUG) && DEBUG
  YFCheckRuntimeVersionSupport(GOOGLE_PROTOBUF_OBJC_VERSION);
#endif
}

// Legacy version of the checks, remove when GOOGLE_PROTOBUF_OBJC_GEN_VERSION
// goes away (see more info in YFBootstrap.h).
void YFCheckRuntimeVersionInternal(int32_t version);
YF_INLINE void YFDebugCheckRuntimeVersion() {
#if defined(DEBUG) && DEBUG
  YFCheckRuntimeVersionInternal(GOOGLE_PROTOBUF_OBJC_GEN_VERSION);
#endif
}

// Conversion functions for de/serializing floating point types.

YF_INLINE int64_t YFConvertDoubleToInt64(double v) {
  YFInternalCompileAssert(sizeof(double) == sizeof(int64_t), double_not_64_bits);
  int64_t result;
  memcpy(&result, &v, sizeof(result));
  return result;
}

YF_INLINE int32_t YFConvertFloatToInt32(float v) {
  YFInternalCompileAssert(sizeof(float) == sizeof(int32_t), float_not_32_bits);
  int32_t result;
  memcpy(&result, &v, sizeof(result));
  return result;
}

YF_INLINE double YFConvertInt64ToDouble(int64_t v) {
  YFInternalCompileAssert(sizeof(double) == sizeof(int64_t), double_not_64_bits);
  double result;
  memcpy(&result, &v, sizeof(result));
  return result;
}

YF_INLINE float YFConvertInt32ToFloat(int32_t v) {
  YFInternalCompileAssert(sizeof(float) == sizeof(int32_t), float_not_32_bits);
  float result;
  memcpy(&result, &v, sizeof(result));
  return result;
}

YF_INLINE int32_t YFLogicalRightShift32(int32_t value, int32_t spaces) {
  return (int32_t)((uint32_t)(value) >> spaces);
}

YF_INLINE int64_t YFLogicalRightShift64(int64_t value, int32_t spaces) {
  return (int64_t)((uint64_t)(value) >> spaces);
}

// Decode a ZigZag-encoded 32-bit value.  ZigZag encodes signed integers
// into values that can be efficiently encoded with varint.  (Otherwise,
// negative values must be sign-extended to 64 bits to be varint encoded,
// thus always taking 10 bytes on the wire.)
YF_INLINE int32_t YFDecodeZigZag32(uint32_t n) {
  return (int32_t)(YFLogicalRightShift32((int32_t)n, 1) ^ -((int32_t)(n) & 1));
}

// Decode a ZigZag-encoded 64-bit value.  ZigZag encodes signed integers
// into values that can be efficiently encoded with varint.  (Otherwise,
// negative values must be sign-extended to 64 bits to be varint encoded,
// thus always taking 10 bytes on the wire.)
YF_INLINE int64_t YFDecodeZigZag64(uint64_t n) {
  return (int64_t)(YFLogicalRightShift64((int64_t)n, 1) ^ -((int64_t)(n) & 1));
}

// Encode a ZigZag-encoded 32-bit value.  ZigZag encodes signed integers
// into values that can be efficiently encoded with varint.  (Otherwise,
// negative values must be sign-extended to 64 bits to be varint encoded,
// thus always taking 10 bytes on the wire.)
YF_INLINE uint32_t YFEncodeZigZag32(int32_t n) {
  // Note:  the right-shift must be arithmetic
  return ((uint32_t)n << 1) ^ (uint32_t)(n >> 31);
}

// Encode a ZigZag-encoded 64-bit value.  ZigZag encodes signed integers
// into values that can be efficiently encoded with varint.  (Otherwise,
// negative values must be sign-extended to 64 bits to be varint encoded,
// thus always taking 10 bytes on the wire.)
YF_INLINE uint64_t YFEncodeZigZag64(int64_t n) {
  // Note:  the right-shift must be arithmetic
  return ((uint64_t)n << 1) ^ (uint64_t)(n >> 63);
}

#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wswitch-enum"
#pragma clang diagnostic ignored "-Wdirect-ivar-access"

YF_INLINE BOOL YFDataTypeIsObject(YFDataType type) {
  switch (type) {
    case YFDataTypeBytes:
    case YFDataTypeString:
    case YFDataTypeMessage:
    case YFDataTypeGroup:
      return YES;
    default:
      return NO;
  }
}

YF_INLINE BOOL YFDataTypeIsMessage(YFDataType type) {
  switch (type) {
    case YFDataTypeMessage:
    case YFDataTypeGroup:
      return YES;
    default:
      return NO;
  }
}

YF_INLINE BOOL YFFieldDataTypeIsMessage(YFFieldDescriptor *field) {
  return YFDataTypeIsMessage(field->description_->dataType);
}

YF_INLINE BOOL YFFieldDataTypeIsObject(YFFieldDescriptor *field) {
  return YFDataTypeIsObject(field->description_->dataType);
}

YF_INLINE BOOL YFExtensionIsMessage(YFExtensionDescriptor *ext) {
  return YFDataTypeIsMessage(ext->description_->dataType);
}

// The field is an array/map or it has an object value.
YF_INLINE BOOL YFFieldStoresObject(YFFieldDescriptor *field) {
  YFMessageFieldDescription *desc = field->description_;
  if ((desc->flags & (YFFieldRepeated | YFFieldMapKeyMask)) != 0) {
    return YES;
  }
  return YFDataTypeIsObject(desc->dataType);
}

BOOL YFGetHasIvar(YFMessage *self, int32_t index, uint32_t fieldNumber);
void YFSetHasIvar(YFMessage *self, int32_t idx, uint32_t fieldNumber,
                   BOOL value);
uint32_t YFGetHasOneof(YFMessage *self, int32_t index);

YF_INLINE BOOL
YFGetHasIvarField(YFMessage *self, YFFieldDescriptor *field) {
  YFMessageFieldDescription *fieldDesc = field->description_;
  return YFGetHasIvar(self, fieldDesc->hasIndex, fieldDesc->number);
}

#pragma clang diagnostic pop

//%PDDM-DEFINE YF_IVAR_SET_DECL(NAME, TYPE)
//%void YFSet##NAME##IvarWithFieldPrivate(YFMessage *self,
//%            NAME$S                    YFFieldDescriptor *field,
//%            NAME$S                    TYPE value);
//%PDDM-EXPAND YF_IVAR_SET_DECL(Bool, BOOL)
// This block of code is generated, do not edit it directly.
// clang-format off

void YFSetBoolIvarWithFieldPrivate(YFMessage *self,
                                    YFFieldDescriptor *field,
                                    BOOL value);
// clang-format on
//%PDDM-EXPAND YF_IVAR_SET_DECL(Int32, int32_t)
// This block of code is generated, do not edit it directly.
// clang-format off

void YFSetInt32IvarWithFieldPrivate(YFMessage *self,
                                     YFFieldDescriptor *field,
                                     int32_t value);
// clang-format on
//%PDDM-EXPAND YF_IVAR_SET_DECL(UInt32, uint32_t)
// This block of code is generated, do not edit it directly.
// clang-format off

void YFSetUInt32IvarWithFieldPrivate(YFMessage *self,
                                      YFFieldDescriptor *field,
                                      uint32_t value);
// clang-format on
//%PDDM-EXPAND YF_IVAR_SET_DECL(Int64, int64_t)
// This block of code is generated, do not edit it directly.
// clang-format off

void YFSetInt64IvarWithFieldPrivate(YFMessage *self,
                                     YFFieldDescriptor *field,
                                     int64_t value);
// clang-format on
//%PDDM-EXPAND YF_IVAR_SET_DECL(UInt64, uint64_t)
// This block of code is generated, do not edit it directly.
// clang-format off

void YFSetUInt64IvarWithFieldPrivate(YFMessage *self,
                                      YFFieldDescriptor *field,
                                      uint64_t value);
// clang-format on
//%PDDM-EXPAND YF_IVAR_SET_DECL(Float, float)
// This block of code is generated, do not edit it directly.
// clang-format off

void YFSetFloatIvarWithFieldPrivate(YFMessage *self,
                                     YFFieldDescriptor *field,
                                     float value);
// clang-format on
//%PDDM-EXPAND YF_IVAR_SET_DECL(Double, double)
// This block of code is generated, do not edit it directly.
// clang-format off

void YFSetDoubleIvarWithFieldPrivate(YFMessage *self,
                                      YFFieldDescriptor *field,
                                      double value);
// clang-format on
//%PDDM-EXPAND-END (7 expansions)

void YFSetEnumIvarWithFieldPrivate(YFMessage *self,
                                    YFFieldDescriptor *field,
                                    int32_t value);

id YFGetObjectIvarWithField(YFMessage *self, YFFieldDescriptor *field);

void YFSetObjectIvarWithFieldPrivate(YFMessage *self,
                                      YFFieldDescriptor *field, id value);
void YFSetRetainedObjectIvarWithFieldPrivate(YFMessage *self,
                                              YFFieldDescriptor *field,
                                              id __attribute__((ns_consumed))
                                              value);

// YFGetObjectIvarWithField will automatically create the field (message) if
// it doesn't exist. YFGetObjectIvarWithFieldNoAutocreate will return nil.
id YFGetObjectIvarWithFieldNoAutocreate(YFMessage *self,
                                         YFFieldDescriptor *field);

void YFSetAutocreatedRetainedObjectIvarWithField(
    YFMessage *self, YFFieldDescriptor *field,
    id __attribute__((ns_consumed)) value);

// Clears and releases the autocreated message ivar, if it's autocreated. If
// it's not set as autocreated, this method does nothing.
void YFClearAutocreatedMessageIvarWithField(YFMessage *self,
                                             YFFieldDescriptor *field);

// Returns an Objective C encoding for |selector|. |instanceSel| should be
// YES if it's an instance selector (as opposed to a class selector).
// |selector| must be a selector from MessageSignatureProtocol.
const char *YFMessageEncodingForSelector(SEL selector, BOOL instanceSel);

// Helper for text format name encoding.
// decodeData is the data describing the sepecial decodes.
// key and inputString are the input that needs decoding.
NSString *YFDecodeTextFormatName(const uint8_t *decodeData, int32_t key,
                                  NSString *inputString);


// Shims from the older generated code into the runtime.
void YFSetInt32IvarWithFieldInternal(YFMessage *self,
                                      YFFieldDescriptor *field,
                                      int32_t value,
                                      YFFileSyntax syntax);
void YFMaybeClearOneof(YFMessage *self, YFOneofDescriptor *oneof,
                        int32_t oneofHasIndex, uint32_t fieldNumberNotToClear);

// A series of selectors that are used solely to get @encoding values
// for them by the dynamic protobuf runtime code. See
// YFMessageEncodingForSelector for details. YFRootObject conforms to
// the protocol so that it is encoded in the Objective C runtime.
@protocol YFMessageSignatureProtocol
@optional

#define YF_MESSAGE_SIGNATURE_ENTRY(TYPE, NAME) \
  -(TYPE)get##NAME;                             \
  -(void)set##NAME : (TYPE)value;               \
  -(TYPE)get##NAME##AtIndex : (NSUInteger)index;

YF_MESSAGE_SIGNATURE_ENTRY(BOOL, Bool)
YF_MESSAGE_SIGNATURE_ENTRY(uint32_t, Fixed32)
YF_MESSAGE_SIGNATURE_ENTRY(int32_t, SFixed32)
YF_MESSAGE_SIGNATURE_ENTRY(float, Float)
YF_MESSAGE_SIGNATURE_ENTRY(uint64_t, Fixed64)
YF_MESSAGE_SIGNATURE_ENTRY(int64_t, SFixed64)
YF_MESSAGE_SIGNATURE_ENTRY(double, Double)
YF_MESSAGE_SIGNATURE_ENTRY(int32_t, Int32)
YF_MESSAGE_SIGNATURE_ENTRY(int64_t, Int64)
YF_MESSAGE_SIGNATURE_ENTRY(int32_t, SInt32)
YF_MESSAGE_SIGNATURE_ENTRY(int64_t, SInt64)
YF_MESSAGE_SIGNATURE_ENTRY(uint32_t, UInt32)
YF_MESSAGE_SIGNATURE_ENTRY(uint64_t, UInt64)
YF_MESSAGE_SIGNATURE_ENTRY(NSData *, Bytes)
YF_MESSAGE_SIGNATURE_ENTRY(NSString *, String)
YF_MESSAGE_SIGNATURE_ENTRY(YFMessage *, Message)
YF_MESSAGE_SIGNATURE_ENTRY(YFMessage *, Group)
YF_MESSAGE_SIGNATURE_ENTRY(int32_t, Enum)

#undef YF_MESSAGE_SIGNATURE_ENTRY

- (id)getArray;
- (NSUInteger)getArrayCount;
- (void)setArray:(NSArray *)array;
+ (id)getClassValue;
@end

BOOL YFClassHasSel(Class aClass, SEL sel);

CF_EXTERN_C_END
