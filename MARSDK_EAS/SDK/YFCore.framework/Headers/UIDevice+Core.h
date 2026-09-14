//
//  UIDevice+Core.h
//  YFCore
//
//  Created by 张强 on 2019/12/31.
//  Copyright © 2019 张强. All rights reserved.
//

#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface UIDevice (Core)

@property (assign, nonatomic, getter=isTestDevice) BOOL testDevice;

@end

NS_ASSUME_NONNULL_END
