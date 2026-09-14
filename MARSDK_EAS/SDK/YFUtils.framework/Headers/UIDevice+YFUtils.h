//
//  UIDevice+YFUtils.h
//  YFUtils
//
//  Created by 张强 on 2019/11/13.
//  Copyright © 2019 张强. All rights reserved.
//

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface UIDevice (YFUtils)

/// Whether the device is iPad/iPad mini.
@property (nonatomic, readonly) BOOL isPad;

/// Whether the device is a simulator.
@property (nonatomic, readonly) BOOL isSimulator;

/// Whether the device is jailbroken.
@property (nonatomic, readonly) BOOL isJailbroken;

/// 得到广告唯一标识符,如果关闭返回nil
@property (nonatomic, readonly, nullable) NSString *IDFA;

@end

NS_ASSUME_NONNULL_END
