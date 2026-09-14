//
//  YFDataHelper.h
//  YFData
//
//  Created by leonard.li on 2020/5/13.
//  Copyright © 2020 yifants. All rights reserved.
//

#import <Foundation/Foundation.h>
#import "YFDataCommon.h"

NS_ASSUME_NONNULL_BEGIN

@interface YFDataHelper : NSObject

@property (nonatomic, strong) NSString *fid;

#pragma mark - 获取实例
/**
 获取实例

 @return SDK 实例
 */
+ (YFDataHelper *)sharedInstance;

/**
 根据 APPID 获取实例

 @param appId APP ID
 @return SDK 实例
 */
+ (YFDataHelper *)sharedInstanceWithAppId:(NSString *)appId;

/**
 初始化方法

 @param completionBlock 初始化结果
 @return SDK 实例
 */
+ (YFDataHelper *)start:(void (^)(NSError * _Nullable error))completionBlock;

/**
 初始化方法

 @param appId APP ID
 @param completionBlock 初始化结果
 @return SDK 实例
 */
+ (YFDataHelper *)startWithAppId:(NSString *)appId completion:(void (^)(NSError * _Nullable error))completionBlock;

#pragma mark - 绑定
/**
 登录账号--(多在用户使用社交登录后调用)

 @param bid         账号id，长度须要大于6位
 @param networkName 平台名称，例：Facebook/Apple/Google/WeChat...
 */
- (void)loginAccount:(NSString *)bid withNetworkName:(NSString *)networkName;

#pragma mark - 用户属性
/**
 对数值类型用户属性进行累加操作
 
 @param properties 用户属性
 */
- (void)user_add:(NSDictionary *)properties;
+ (void)user_add:(NSDictionary *)properties;

/**
 设置用户属性

 @param properties 用户属性
 */
- (void)user_set:(NSDictionary *)properties;
+ (void)user_set:(NSDictionary *)properties;

/**
 设置单次用户属性

 @param properties 用户属性
 */
- (void)user_setonce:(NSDictionary *)properties;
+ (void)user_setonce:(NSDictionary *)properties;

/**
 对数组类型的用户属性进行追加操作

 @param properties 用户属性
 */
- (void)user_append:(NSDictionary *)properties;
+ (void)user_append:(NSDictionary *)properties;

/**
 对追加的用户属性进行去重

 @param properties 用户属性
 */
- (void)user_uniq_append:(NSDictionary *)properties;
+ (void)user_uniq_append:(NSDictionary *)properties;

/**
 清空用户的用户属性值

 @param properties 用户属性
 */
- (void)user_unset:(NSDictionary *)properties;
+ (void)user_unset:(NSDictionary *)properties;

#pragma mark - 事件
/**
 自定义事件埋点

 @param key         事件名称
 @param properties 事件属性
 */
- (void)track:(YFEventName)key withProperties:(NSDictionary *)properties;
+ (void)track:(YFEventName)key withProperties:(NSDictionary *)properties;

/**
 EAS内购付费事件
 @param amount 付费金额 以分为单位
 @param originalAmount 原始付费金额 以元为单位
 @param sku sku
 @param payType 货币类型 CNY/USD
 @param orderId 交易ID
 @param orderType 订单类型
 @param payReason 付费原因 建议填sku的title
 @param payMethod 付费方式 建议填In-App Purchase
 @param payStatus 付费状态
 @param props 其他自定义属性
 */
- (void)trackPayEvent:(double)amount
   withOriginalAmount:(double)originalAmount
              withSKU:(NSString *)sku
          withPayType:(NSString *)payType
          withOrderId:(NSString *)orderId
        withOrderType:(OrderType)orderType
        withPayReason:(NSString *)payReason
        withPayMethod:(NSString *)payMethod
        withPayStatus:(PayStatus)payStatus
            withProps:(NSDictionary *)props;

/**
 EAS内购付费事件
 @param amount 付费金额 以分为单位
 @param payType 货币类型 CNY/USD
 @param orderId 交易ID
 @param orderType 订单类型
 @param payReason 付费原因 建议填sku的title
 @param payMethod 付费方式 建议填In-App Purchase
 @param payStatus 付费状态
 @param props 其他自定义属性
 */
- (void)trackPayEvent:(double)amount
          withPayType:(NSString *)payType
          withOrderId:(NSString *)orderId
        withOrderType:(OrderType)orderType
        withPayReason:(NSString *)payReason
        withPayMethod:(NSString *)payMethod
        withPayStatus:(PayStatus)payStatus
            withProps:(NSDictionary *)props __attribute__((deprecated("已过期")));

/**
 EAS广告相关事件
 @param event 广告事件类型
 @param unionType 广告聚合平台类型
 @param placementId 广告位Id
 @param sourceId 广告源Id
 @param adType 广告类型
 @param platform 广告平台类型
 @param ecpm 预估 ECPM 价格，单位为元，美元，没有可不传；注意不需要除1000
 @param currency 预估 ecpm 价格货币单位，按照国际标准组织 ISO 4217 中规范的 3 位字母，没有可不传
 @param duration 广告播放时长，单位为秒
 @param isCompleted 广告是否播放完毕：@YES，@NO
 @param props 其他自定义属性
 */
- (void)trackAdEvent:(YFAdEventType)event
           unionType:(YFUnionType)unionType
         placementId:(NSString *)placementId
            sourceId:(NSString *)sourceId
              adType:(YFAdType)adType
            platform:(NSString *)platform
                ecpm:(double)ecpm
            currency:(NSString *)currency
            duration:(double)duration
         isCompleted:(BOOL)isCompleted
           withProps:(NSDictionary *)props;

#pragma mark - 其他
/**
 获取版本号
 */
+ (NSString *)getSDKVersion;
/**
 设置公共属性
 */
- (void)setSuperPros:(NSDictionary *)properties;
+ (void)setSuperPros:(NSDictionary *)properties;
/**
 获取公共属性
 */
- (NSDictionary *)getSuperPros;
+ (NSDictionary *)getSuperPros;
/**
 删除某个公共属性
 */
- (void)removeSuperPros:(NSString *)key;
+ (void)removeSuperPros:(NSString *)key;
/**
 清空公共属性
 */
- (void)clearSuperPros;
+ (void)clearSuperPros;

- (void)flush;

@end

NS_ASSUME_NONNULL_END
