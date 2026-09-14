//
//  YFConditionUtils.h
//  PluginSDK
//
//  Created by leonard.li on 2017/3/10.
//  Copyright © 2017年 yifan. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface YFConditionUtils : NSObject

+ (BOOL)validConditions:(nullable NSString *)conditionsStr;
+ (BOOL)validConditions:(nullable NSString *)conditionsStr adType:(nullable NSString *)adType;
+ (BOOL)validConditions:(nullable NSString *)conditionsStr page:(nullable NSString *)page;
+ (BOOL)validConditions:(nullable NSString *)conditionsStr adType:(nullable NSString *)adType page:(nullable NSString *)page;

@end

NS_ASSUME_NONNULL_END
