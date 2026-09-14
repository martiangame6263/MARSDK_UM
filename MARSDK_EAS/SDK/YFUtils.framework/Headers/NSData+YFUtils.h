//
//  NSData+YFUtils.h
//  YFUtils
//
//  Created by 张强 on 2019/11/12.
//  Copyright © 2019 张强. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface NSData (YFUtils)

/// 解密
- (nullable NSData *)dataDecodedByKey:(NSString *)key;

/// md5, no longer support after iOS 13
- (NSString *)md5String;

/// Returns a lowercase NSString for sha1 hash.
- (NSString *)sha1String;

/// Returns a lowercase NSString for sha256 hash.
- (NSString *)sha256String;

- (nullable NSData *)yf_gzippedDataWithCompressionLevel:(float)level;
- (nullable NSData *)yf_gzippedData;
- (nullable NSData *)yf_gunzippedData;
- (BOOL)yf_isGzippedData;
//异或操作
- (NSData *)obfuscateWithKey:(NSString *)key;

@end

NS_ASSUME_NONNULL_END
