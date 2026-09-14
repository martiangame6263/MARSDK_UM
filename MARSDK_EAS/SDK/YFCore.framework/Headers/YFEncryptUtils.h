//
//  YFEncryptUtils.h
//  FineBase
//
//  Created by liuyaqiang on 2017/7/18.
//  Copyright © 2017年 yifan. All rights reserved.
//

#import <Foundation/Foundation.h>
#define __BASE64( text )        [CommonFunc base64StringFromText:text]
#define __TEXT( base64 )        [CommonFunc textFromBase64String:base64]
@interface YFEncryptUtils : NSObject

/**
 mad 32位 加密
 */
+  (NSString *)md5_32:(NSString *)input;
/**
 mad 16位 加密
 */
+  (NSString *)md5_16:(NSString *)input;

/**
 config 解密

 @param sourceData config data
 @param key appkey
 @return data
 */
+ (NSData *)decodeData:(NSData *)sourceData withKey:(NSString *)key;

/******************************************************************************
 函数名称 : + (NSString *)base64StringFromText:(NSString *)text
 函数描述 : 将文本转换为base64格式字符串
 输入参数 : (NSString *)text    文本
 输出参数 : N/A
 返回参数 : (NSString *)    base64格式字符串
 备注信息 :
 ******************************************************************************/
+ (NSString *)base64StringFromText:(NSString *)text;

/******************************************************************************
 函数名称 : + (NSString *)textFromBase64String:(NSString *)base64
 函数描述 : 将base64格式字符串转换为文本
 输入参数 : (NSString *)base64  base64格式字符串
 输出参数 : N/A
 返回参数 : (NSString *)    文本
 备注信息 :
 ******************************************************************************/
+ (NSString *)textFromBase64String:(NSString *)base64;

/*
 DES加密
 */
+ (NSData *) encryptUseDES:(NSString *)clearText key:(NSString *)key;

/**
 DES解密
 */
+ (NSString *) decryptUseDES:(NSData *)plainData key:(NSString *)key;

/*
AES加密
*/
+ (NSData *)encryptUseAES:(NSString *)key Encrypttext:(NSData *)text;

/**
AES解密
*/
+ (NSData *)decryptUseAES:(NSString *)key Decrypttext:(NSData *)text;

NSString * aesEncryptString(NSString *content, NSString *key);
NSString * aesDecryptString(NSString *content, NSString *key);

NSData * aesEncryptData(NSData *data, NSData *key);
NSData * aesDecryptData(NSData *data, NSData *key);
@end
