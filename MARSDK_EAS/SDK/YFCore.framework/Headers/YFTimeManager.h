//
//  YFTimeManager.h
//  YFCore
//
//  Created by 张强 on 2019/12/27.
//  Copyright © 2019 张强. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface YFTimeManager : NSObject

@property (class, nonatomic, readonly) YFTimeManager *sharedManager;

@property (assign, nonatomic) NSTimeInterval activeTime;

/// 必须在application:didFinishLaunchingWithOptions: 内调用
- (void)start;


+ (void)fetchTimeOnlineCompletionHandler:(void (^)(NSError * _Nullable error, NSDate * _Nullable date))completion;
/// 通过NTP获取yyyyMMddHHmmss格式的时间
+ (void)getTime:(void(^)(NSError * _Nullable error, NSString * _Nullable serverTime))completion;
/// 通过一帆服务器获取yyyyMMddHHmmss格式的时间
+ (void)getTime2:(void(^)(NSError * _Nullable error, NSString * _Nullable serverTime))completion;

@end

NS_ASSUME_NONNULL_END
