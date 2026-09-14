//
//  YFGDPRHelper.h
//  FineBase
//
//  Created by John on 2018/5/10.
//  Copyright © 2018年 yifan. All rights reserved.
//

#import <Foundation/Foundation.h>

typedef NS_ENUM(NSInteger, YFGDPRSTATUS) {
    YFGDPRUnknow = 0,   /// GDPR未知
    YFGDPRReject = 1,   /// GDPR拒绝
    YFGDPRAgreed = 2    /// GDPR同意
};

typedef void(^resultBlock)(YFGDPRSTATUS);//0 : 默认的未知状态(即用户从未选择过); 1 : 拒绝; 2 : 同意

@interface YFGDPRHelper : NSObject

@property (assign, nonatomic, getter=isAgreed) YFGDPRSTATUS agreed;
@property (assign, nonatomic) BOOL hasAccountToken;

+ (instancetype)defaultHelper;

- (void)showUserPrivateInfoTips:(resultBlock)block;
- (void)forceShowUserPrivateInfoTips:(resultBlock)block;

@end

FOUNDATION_EXPORT NSNotificationName const kGDPRWillShowNotification;
FOUNDATION_EXPORT NSNotificationName const kGDPRDidDismissNotification;


