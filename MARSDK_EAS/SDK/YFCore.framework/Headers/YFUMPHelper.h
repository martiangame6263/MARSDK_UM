//
//  YFUMPHelper.h
//  YFCore
//
//  Created by leonard.li on 2023/8/12.
//  Copyright © 2023 leonard.li. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, YFUMPERROR) {
    YFUMPNotIntegratedError = 600, //尚未集成UMP SDK
    YFUMPLoadError = 601, //加载UMP弹窗错误
    YFUMPNoFormError = 602, //无UMP弹窗错误
};

/// Consent status values.
typedef NS_ENUM(NSInteger, YFConsentStatus) {
    YFUMPConsentStatusUnknown = 0,      ///< Unknown consent status. 未知
    YFUMPConsentStatusRequired = 1,     ///< User consent required but not yet obtained. 需要但尚未获得用户同意。
    YFUMPConsentStatusNotRequired = 2,  ///< Consent not required. 不需要同意。
    YFUMPConsentStatusObtained = 3,  ///< User consent obtained, personalized vs non-personalized undefined. 获得用户同意，个性化与非个性化未定义。
};

typedef NS_ENUM(NSInteger, YFUMPGeography) {
    YFUMPGeographyDisabled = 0,  ///< Disable geography debugging.
    YFUMPGeographyEEA = 1,       ///< Geography appears as in EEA for debug devices.
    YFUMPGeographyNotEEA = 2,    ///< Geography appears as not in EEA for debug devices.
};

typedef NS_ENUM(NSInteger, YFUMPFormStatus) {
    /// 是否有同意书尚不清楚。应使用requestConsent:completion:请求UMP弹窗
    YFUMPFormStatusUnknown = 0,
    /// 同意书可用，可以使用loadForm加载
    YFUMPFormStatusAvailable = 1,
    /// 同意书不可用。无需出示同意书。
    YFUMPFormStatusUnavailable = 2,
};

@interface YFUMPHelper : NSObject

@property(nonatomic, readonly) BOOL canRequestAds;//是否可以请求广告
@property(nonatomic, readonly) BOOL isPrivacyOptionsRequired;//是否可以修改隐私政策
@property(nonatomic, readonly) YFUMPFormStatus umpFormStatus;//弹窗状态
@property(nonatomic, readonly) YFConsentStatus umpConsentStatus;//隐私状态
@property(nonatomic, readonly) BOOL canShowForm;//是否可以展示UMP弹窗
@property(nonatomic, assign) BOOL tagForUnderAgeOfConsent;//是否受年龄限制

//***********
@property(nonatomic, nullable) NSArray<NSString *> *testDeviceIdentifiers;//设置测试设备列表 -- 测试用
@property(nonatomic, assign) YFUMPGeography geography;//设置UMP地区, 1:EEA地区, 2:非EEA地区 -- 测试用

+ (instancetype)defaultHelper;

/// 请求UMP弹窗
/// @param tagForUnderAgeOfConsent 是否受年龄限制
- (void)requestConsent:(BOOL)tagForUnderAgeOfConsent completion:(void (^)(NSError * _Nullable requestError, YFUMPFormStatus status))completionBlock;

/// 加载UMP弹窗
- (void)loadForm:(void (^)(NSError * _Nullable loadError))completionBlock;

/// 展示UMP弹窗
- (void)showForm:(void (^)(NSError * _Nullable showError, YFConsentStatus status))completionBlock;

/// 重置
- (void)reset;

@end

NS_ASSUME_NONNULL_END
