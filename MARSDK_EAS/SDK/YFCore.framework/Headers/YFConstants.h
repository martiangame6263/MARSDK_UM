//
//  YFConstants.h
//  YFCore
//
//  Created by 张强 on 2019/11/7.
//  Copyright © 2019 张强. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <YFUtils/YFUtils.h>

FOUNDATION_EXPORT NSString * debugCDNURL;
FOUNDATION_EXPORT NSString * releaseCDNURL;
FOUNDATION_EXPORT NSString * const httpScheme;
FOUNDATION_EXPORT NSString * const httpsScheme;
FOUNDATION_EXPORT NSString * const appInstallData;

@interface YFConstants : NSObject

@property (copy, nonatomic) NSString *appKey;
@property (copy, nonatomic) NSString *pubID;
@property (copy, nonatomic) NSString *appId;//config策略里的appid
@property (strong, nonatomic) NSDate *startTime;
@property (nonatomic, assign) NSInteger level; //设置游戏关卡
@property(nonatomic, copy) NSString *imageHost; //图片host
@property(nonatomic, copy) NSString *CDN; //获取 CDN
@property(nonatomic, assign) BOOL IsPortraitEnable;  //是否竖屏
@property(nonatomic, assign) BOOL iPhoneXAdjustEnable; //是否开启适配iPhone X（banner、native）,默认开启
@property(nonatomic, assign) BOOL IsNativeColorEnable; //是否显示native的背景色（测试用）
@property(nonatomic, assign) BOOL scaleForLibgdx; //针对libgdx平台
@property (nonatomic, strong) NSDictionary *onlineParam;
@property(nonatomic) BOOL isTestDevice; //是否为测试设备

@property (assign, nonatomic) NSTimeInterval appInstallTime;
@property (assign, nonatomic) NSTimeInterval appUseTime;

@property (assign, nonatomic) NSInteger sessionInterval;//设置app切到后台经过多少秒之后，切到前台会启动新session,默认60

@property (copy, nonatomic) NSString *sdkVersion;
@property (copy, nonatomic) NSString *coreVersion;
@property (copy, nonatomic) NSString *utilsVersion;
@property (copy, nonatomic) NSString *dataVersion;

@property(nonatomic, assign) BOOL adjustAdRevenueCallbackEnable;  //是否启用adjust广告价格回传，默认不启用
@property(nonatomic, assign) BOOL isGeoCN;  //是否为国内用户

+ (YFConstants *)shareInstance;

- (NSDictionary *)decodeFromeResponseObject:(id)responseObject;

@end
