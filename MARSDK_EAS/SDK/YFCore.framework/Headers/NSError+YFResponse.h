//
//  NSError+YFResponse.h
//  FineBase
//
//  Created by liuyaqiang on 2017/7/24.
//  Copyright © 2017年 yifan. All rights reserved.
//

#import <Foundation/Foundation.h>
/*
 响应码
 */
typedef NS_ENUM(NSInteger, YFResponseCodeType) {
    YFResponseCodeTypeSuccess = 0, //成功
    YFResponseCodeTypeFail = -1,//表示失败，需要重新发送
    YFResponseCodeTypeServerFault = - 2,//表示服务端故障，请等待一段时间再发送
};

#define kYFError_Code (999999)

@interface NSError (YFResponse)

@property (nonatomic, readonly) NSInteger revCode;

+ (NSError *)yfError:(NSString *)errorMessage;
+ (NSError *)yfError:(NSString *)errorMessage revCode:(NSInteger)code;
+ (NSError *)errorWithResponse:(NSDictionary *)responseDictionary;

- (BOOL)isEvError;
- (NSString *)errorMessage;
- (BOOL)isNetworkError;
@end
@interface NSDictionary (YFResponse)
- (YFResponseCodeType)responseCode;
- (NSString *)errorMessage; // 跟NSError统一方法

@end
