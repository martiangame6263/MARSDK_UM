//
//  YFDataCommon.h
//  YFData
//
//  Created by leonard.li on 2020/5/13.
//  Copyright © 2020 yifants. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <YFCore/YFCore.h>

NS_ASSUME_NONNULL_BEGIN

#define YFDataLogError(frmt, ...)   if ([UIDevice currentDevice].testDevice) LOG_MAYBE(NO,                LOG_LEVEL_DEF, YFSKLogFlagError,   0, @"EAS", __PRETTY_FUNCTION__, frmt, ##__VA_ARGS__)
#define YFDataLogWarn(frmt, ...)    if ([UIDevice currentDevice].testDevice) LOG_MAYBE(LOG_ASYNC_ENABLED, LOG_LEVEL_DEF, YFSKLogFlagWarning, 0, @"EAS", __PRETTY_FUNCTION__, frmt, ##__VA_ARGS__)
#define YFDataLogInfo(frmt, ...)    if ([UIDevice currentDevice].testDevice) LOG_MAYBE(LOG_ASYNC_ENABLED, LOG_LEVEL_DEF, YFSKLogFlagInfo,    0, @"EAS", __PRETTY_FUNCTION__, frmt, ##__VA_ARGS__)
#define YFDataLogDebug(frmt, ...)   if ([UIDevice currentDevice].testDevice) LOG_MAYBE(LOG_ASYNC_ENABLED, LOG_LEVEL_DEF, YFSKLogFlagDebug,   0, @"EAS", __PRETTY_FUNCTION__, frmt, ##__VA_ARGS__)
#define YFDataLogVerbose(frmt, ...) if ([UIDevice currentDevice].testDevice) LOG_MAYBE(LOG_ASYNC_ENABLED, LOG_LEVEL_DEF, YFSKLogFlagVerbose, 0, @"EAS", __PRETTY_FUNCTION__, frmt, ##__VA_ARGS__)

//地区枚举
typedef NS_ENUM(NSInteger, YFREGION) {
    /// 未知
    YFREGION_UNKNOWN = 0,
    /// 海外
    YFREGION_OVERSEA,
    /// 国内
    YFREGION_CHINA,
};

//支付状态
typedef NS_ENUM(NSUInteger, PayStatus) {
    PayStatusSucucess = 1,//验证成功
    PayStatusProcessing = 2,//验证中
    PayStatusFailed = 3,//验证失败
};

//订单类型
typedef NS_ENUM(NSUInteger, OrderType) {
    OrderTypeProduction = 1,//正式订单
    OrderTypeSandbox = 2,//测试订单
};


#pragma mark - 事件名称枚举
typedef NSString * YFEventName NS_STRING_ENUM;
FOUNDATION_EXPORT YFEventName const YFENLaunch;            //游戏启动
FOUNDATION_EXPORT YFEventName const YFENStart;             //游戏进入前台
FOUNDATION_EXPORT YFEventName const YFENEnd;               //游戏进入后台
//FOUNDATION_EXPORT YFEventName const YFENInstanceStart;     //多实例开启
FOUNDATION_EXPORT YFEventName const YFENUserLogin;         //用户登录
FOUNDATION_EXPORT YFEventName const YFENUserExit;          //游戏退出

#pragma mark - 事件统计字段枚举
typedef NSString * YFEventField NS_STRING_ENUM;
FOUNDATION_EXPORT YFEventField const YFEFEventTime;              //事件时间 - 代表该条数据产生时的时间（时间戳）
FOUNDATION_EXPORT YFEventField const YFEFEventTimeMS;            //事件时间 - 毫秒级时间戳
FOUNDATION_EXPORT YFEventField const YFEFSendTime;               //事件发送时间 - 代表该条数据向服务器发送的时间（时间戳）
FOUNDATION_EXPORT YFEventField const YFEFAppId;                  //应用内部token
FOUNDATION_EXPORT YFEventField const YFEFPkgName;                //用户包名
FOUNDATION_EXPORT YFEventField const YFEFBId;                    //绑定平台id
FOUNDATION_EXPORT YFEventField const YFEFDId;                    //访客id
FOUNDATION_EXPORT YFEventField const YFEFFId;                    //fid
FOUNDATION_EXPORT YFEventField const YFEFDataType;               //信息类型 - "用于说明该条信息是什么事件，这里上传“event”"
FOUNDATION_EXPORT YFEventField const YFEFEventName;              //事件名称
FOUNDATION_EXPORT YFEventField const YFEFNoneId;                 //数据id
FOUNDATION_EXPORT YFEventField const YFEFPlatform;               //平台
FOUNDATION_EXPORT YFEventField const YFEFCurrentVersion;         //当前版本
FOUNDATION_EXPORT YFEventField const YFEFOSVersion;              //操作系统版本
FOUNDATION_EXPORT YFEventField const YFEFSDKVersion;             //easpro sdk版本号
FOUNDATION_EXPORT YFEventField const YFEFDeviceVender;           //设备厂商
FOUNDATION_EXPORT YFEventField const YFEFDeviceModel;            //设备机型
FOUNDATION_EXPORT YFEventField const YFEFDPIH;                   //设备屏幕高度
FOUNDATION_EXPORT YFEventField const YFEFDPIW;                   //设备屏幕宽度
FOUNDATION_EXPORT YFEventField const YFEFLanguage;               //语言
FOUNDATION_EXPORT YFEventField const YFEFZone;                   //时区
FOUNDATION_EXPORT YFEventField const YFEFRegion;                 //地区
FOUNDATION_EXPORT YFEventField const YFEFNetworkType;            //网络类型
FOUNDATION_EXPORT YFEventField const YFEFSessionId;              //会话id - 记录用户单次游戏的累计所有上传表次数，启动时，值为1，之后每次上传，该值+1（user、event、resource表的会话id分别统计）
FOUNDATION_EXPORT YFEventField const YFEFLifetimeSessionId;      //生命周期会话id - 记录用户首次进入游戏的累计所有上传表次数，首次启动时，值为1，之后每次上传，该值+1（user、event、resource表的会话id分别统计）
FOUNDATION_EXPORT YFEventField const YFEFFirstStartTime;         //首次启动时间
FOUNDATION_EXPORT YFEventField const YFEFFirstVersion;           //初始版本
FOUNDATION_EXPORT YFEventField const YFEFActiviteDays;           //活跃日期 - 记录用户的累计登录日期，第一次启动时，值为1，之后每天打开游戏，该值+1（同一天只记一次）
FOUNDATION_EXPORT YFEventField const YFEFStore;                  //市场
FOUNDATION_EXPORT YFEventField const YFEFPlayTime;               //游戏时长
FOUNDATION_EXPORT YFEventField const YFEFEnvironment;            //环境 - 环境，1为生产环境，0 为开发环境
FOUNDATION_EXPORT YFEventField const YFEFDeviceType;             //设备类型
FOUNDATION_EXPORT YFEventField const YFEFDataStatus;             //数据入库时间是否已校准的标识，1:未校准，2:已校准
FOUNDATION_EXPORT YFEventField const YFEFLocalTime;              //终端本地时间，格式 yyyy-MM-dd HH:mm:ss

#pragma mark - 广告事件枚举
typedef NSString * YFAdEventType NS_STRING_ENUM;
FOUNDATION_EXPORT YFAdEventType const YFAdEventType_LOAD;
FOUNDATION_EXPORT YFAdEventType const YFAdEventType_SHOW;
FOUNDATION_EXPORT YFAdEventType const YFAdEventType_CLICK;
FOUNDATION_EXPORT YFAdEventType const YFAdEventType_PLAY_START;
FOUNDATION_EXPORT YFAdEventType const YFAdEventType_PLAY_END;

#pragma mark - 广告聚合平台枚举
typedef NSString * YFUnionType NS_STRING_ENUM;
FOUNDATION_EXPORT YFUnionType const YFUnionType_TOPON;
FOUNDATION_EXPORT YFUnionType const YFUnionType_MAX;
FOUNDATION_EXPORT YFUnionType const YFUnionType_ADMOB;
FOUNDATION_EXPORT YFUnionType const YFUnionType_IRONSOURCE;
FOUNDATION_EXPORT YFUnionType const YFUnionType_SELF;

#pragma mark - 广告类型枚举
typedef NSString * YFAdType NS_STRING_ENUM;
FOUNDATION_EXPORT YFAdType const YFAdType_REWARD;
FOUNDATION_EXPORT YFAdType const YFAdType_BANNER;
FOUNDATION_EXPORT YFAdType const YFAdType_NATIVE;
FOUNDATION_EXPORT YFAdType const YFAdType_INTERSTITIAL;
FOUNDATION_EXPORT YFAdType const YFAdType_SPLASH;

FOUNDATION_EXPORT NSString * const kYFCurrency;
FOUNDATION_EXPORT NSString * const kYFCurrencyUpdateTime;

FOUNDATION_EXPORT NSString * const kEASLaunchNotification;
FOUNDATION_EXPORT NSString * const kEASActiveNotification;
FOUNDATION_EXPORT NSString * const kEASResignNotification;
FOUNDATION_EXPORT NSString * const kEASUserAddNotification;//需要调用user_add累计用户活跃天数

FOUNDATION_EXPORT NSErrorDomain const YFDataErrorDomain;

@interface YFDataCommon : NSObject

@property (nonatomic, assign) BOOL autoTrackLaunchExist;//是否自动记录启动和退出事件
@property (nonatomic, assign) BOOL firstStart;//是否第一次启动
///应用进入后台经过多长时间再进入前台可以当成一个新的会话，默认3600*3秒
@property (assign, nonatomic) NSInteger sessionInterval;
///数据上传的超时时长，默认90秒，不得设置低于30秒
@property (assign, nonatomic) NSInteger easTimeoutInterval;
//数据在本地保留的天数，超过不上传
@property (assign, nonatomic) double dataPersistDays;
//数据在本地保留的条数，超过不上传
@property (assign, nonatomic) double dataPersistCounts;
@property (copy, nonatomic, readonly) NSString *yfMainAppId;
@property (strong, nonatomic) NSString *yfInfoAppId;
@property (copy, nonatomic, readonly) NSString *yfInfoPkgName;
@property (copy, nonatomic) NSString *yfInfoDid;
@property (copy, nonatomic) NSString *yfInfoFid;
@property (copy, nonatomic) NSString *yfInfoBid;
@property (copy, nonatomic) NSString *yfInfoUuid;
@property (copy, nonatomic) NSString *yfInfoFirstStartSession;
@property (copy, nonatomic, readonly) NSString *yfInfoFirstVersion;
@property (assign, nonatomic, readonly) NSInteger yfInfoActiviteDays;
@property (copy, nonatomic, readonly) NSString *yfInfoStore;
@property (copy, nonatomic, readonly) NSString *yfInfoPlatform;
@property (copy, nonatomic, readonly) NSString *yfInfoCurrentVersion;
@property (copy, nonatomic, readonly) NSString *yfInfoOSVersion;
@property (copy, nonatomic, readonly) NSString *yfInfoDeviceVender;
@property (copy, nonatomic, readonly) NSString *yfInfoDeviceModel;
@property (copy, nonatomic, readonly) NSString *yfInfoDeviceName;
@property (copy, nonatomic, readonly) NSString *yfInfoDeviceType;
@property (copy, nonatomic, readonly) NSString *yfInfoDPIH;
@property (copy, nonatomic, readonly) NSString *yfInfoDPIW;
@property (copy, nonatomic, readonly) NSString *yfInfoLanguage;
@property (copy, nonatomic, readonly) NSString *yfInfoZone;
@property (copy, nonatomic, readonly) NSString *yfInfoReg;
@property (copy, nonatomic, readonly) NSString *yfInfoNetworkType;

@property (copy, nonatomic, readonly) NSString *yfInfoRandomId;
@property (copy, nonatomic) NSString *yfInfoLastUUID;
@property (copy, nonatomic) NSString *yfInfoGeo;
@property (assign, nonatomic) NSTimeInterval yfInfoGeoFetchTime;
@property (assign, nonatomic) YFREGION app_reg;
@property (assign, atomic) NSInteger yfInfoLastUploadCount;

@property (strong, nonatomic) YFCache *cache;

@property (nonatomic, assign) BOOL disableLogDisplay;//是否关闭日志输出, 默认否(NO)
@property (nonatomic, assign) BOOL unityOptimized;//unity游戏初始化崩溃可以设置为YES

+ (YFDataCommon *)common;

@end

NS_ASSUME_NONNULL_END
