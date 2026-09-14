//
//  YFDebugHelper.h
//  EVClub
//
//  Created by Eric on 15/3/27.
//  Copyright (c) 2015年 BitRice. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@interface YFDebugHelper : NSObject

@property (nonatomic, copy) NSString *logPath;
@property (nonatomic, copy) NSString *server;
@property (nonatomic, strong) UILabel *debugLabel;//导航条上显示的“测试”label
@property (nonatomic, strong) UILabel *fpsLabel;
@property (nonatomic, assign) BOOL needLog;//是否在桌面上输出日志

+ (YFDebugHelper *)sharedInstance;
+ (void)setupViewDubug:(BOOL)viewDebug;
+ (void)setupLogDebug:(BOOL)logDebug;
+ (void)showMemoryUseage;
- (void)setViewDebug:(BOOL)viewDebug;
- (void)setLogDebug:(BOOL)logDebug;

@end

@interface NSObject(YFDebugHelper)

@end
