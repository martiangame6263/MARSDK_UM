//
//  NSString+YFUtils.h
//  utils
//
//  Created by 张强 on 2019/11/5.
//  Copyright © 2019 张强. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface NSString (YFUtils)

/// Returns a new UUID NSString  e.g. "D1178E50-2A4D-4F1F-9BD3-F6AAB00E06B1"
+ (NSString *)stringWithUUID;

/// nil, @"", @"  ", @"\n" will Returns NO; otherwise Returns YES.
- (BOOL)isNotBlank;

/// nil, @"", @"  ", @"\n" will Returns YES; otherwise Returns NO.
- (BOOL)isBlank;

/// Returns an NSData using UTF-8 encoding.
- (NSData *)dataValue;

/// @"a:1,b:2" 这种字符串转换成字典@{@"a" : @"1", @"b" : @"2"}
- (NSDictionary *)dictionaryValue;

/// a:10, b:20, c:30  随机出a, b, c
- (NSString *)stringWithWeightByColon;

/// a|10, b|20, c|30 随机出abc
- (NSString *)stringWithWeightByVerticalBar;

/// Returns a lowercase NSString for md5 hash, no longer support after iOS 13
- (nullable NSString *)md5String;

/// Returns a lowercase NSString for sha1 hash.
- (nullable NSString *)sha1String;

///  Returns a lowercase NSString for sha256 hash.
- (nullable NSString *)sha256String;

/// Returns an NSString for base64 encoded.
- (nullable NSString *)base64EncodedString;

/// Returns an NSString from base64 encoded string.
/// @param base64EncodedString The encoded string.
+ (nullable NSString *)stringWithBase64EncodedString:(NSString *)base64EncodedString;

@end

NS_ASSUME_NONNULL_END
