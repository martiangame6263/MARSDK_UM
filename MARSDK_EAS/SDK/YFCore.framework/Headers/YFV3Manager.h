//
//  YFV3Manager.h
//  YFCore
//
//  Created by leonard.li on 2020/12/9.
//  Copyright © 2020 leonard.li. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

FOUNDATION_EXPORT NSString * const configDataKey;
FOUNDATION_EXPORT NSString * const configFetchDate;
FOUNDATION_EXPORT NSNotificationName const kV3ConfigFetchedNotification;

@interface YFV3Manager : NSObject

@property (class, nonatomic, readonly) YFV3Manager *sharedManager;
@property (nonatomic, strong) NSDictionary *onlineParam;

/**
 * 初始化
 * @param appkey 应用的appkey, 如果传空，则需要在info.plist中配置APP_KEY
 * @param completion 请求结果回调, 成功则使用最新数据, 失败则使用上一次的数据(如果有)
 */
- (void)initWithAppkey:(NSString *)appkey completion:(nullable void (^)(NSError * _Nullable error))completion;

/**
 * 获取在线参数
 * @param key 在线参数的key
 */
- (NSString *)getConfigParam:(NSString *)key;

/**
 * 重新从服务端拉取在线参数, 仅用于初始化失败的情况, 请开发者谨慎调用此接口
 * @param completion 请求结果回调, 成功则使用最新数据, 失败则使用上一次的数据(如果有)
 */
- (void)refetchOnlineParams:(nullable void (^)(NSError * _Nullable error))completion;

@end

NS_ASSUME_NONNULL_END
