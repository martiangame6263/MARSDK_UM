//
//  YFATTHelper.h
//  YFCore
//
//  Created by leonard.li on 2020/12/23.
//  Copyright © 2020 leonard.li. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, YFATTSTATUS) {
    YFATTNotDetermined = 0,   /// 未向用户请求ATT授权 或 用户取消/跳过了预授权, 无法获取IDFA
    YFATTRestricted,          /// 用户在系统级别开启了限制广告追踪, 无法获取IDFA
    YFATTDenied,              /// 用户拒绝了ATT授权, 无法获取IDFA
    YFATTAuthorized,          /// 用户同意了ATT授权, 可以获取IDFA
    YFATTUnknown              /// 未知状态, 可能无法获取IDFA
};

typedef NS_ENUM(NSInteger, YFATTSTYLE) {
    YFATTSTYLE_PORTRAIT_1 = 0,   ///竖屏样式1
    YFATTSTYLE_PORTRAIT_2,       ///竖屏样式2
    YFATTSTYLE_PORTRAIT_3,       ///竖屏样式3
    YFATTSTYLE_PORTRAIT_4,       ///竖屏样式4
    YFATTSTYLE_LANDSCAPE_1,      ///横屏样式1
    YFATTSTYLE_LANDSCAPE_2       ///横屏样式2
};

#define YF_Screen_Width [UIScreen mainScreen].bounds.size.width
#define YF_Screen_Height [UIScreen mainScreen].bounds.size.height

typedef void(^prePermissionPromptResultBlock)(YFATTSTATUS);

@interface YFATTHelper : NSObject

@property (class, nonatomic, readonly) YFATTHelper *sharedHelper;
@property (assign, nonatomic) YFATTSTATUS attStatus;
@property (assign, nonatomic) BOOL showATTPrompt;//在用户点击预授权弹窗的同意按钮后, 是否真的弹出系统级的ATT弹窗, 默认否

/*
 展示预授权弹窗, 样式随机, 用户点击同意按钮后, 默认不会弹出系统级的ATT弹窗
 */
- (void)showPrePermissionPrompt:(prePermissionPromptResultBlock)resultBlock;
/*
 展示指定样式的预授权弹窗, 用户点击同意按钮后, 默认不会弹出系统级的ATT弹窗
 */
- (void)showPrePermissionPrompt:(YFATTSTYLE)style withResult:(prePermissionPromptResultBlock)resultBlock;
/*
 展示指定样式的预授权弹窗, 用户点击同意按钮后, 由showATTPrompt参数决定是否弹出系统级的ATT弹窗
 */
- (void)showPrePermissionPrompt:(YFATTSTYLE)style showATTPrompt:(BOOL)showATTPrompt withResult:(prePermissionPromptResultBlock)resultBlock;

@end

NS_ASSUME_NONNULL_END
