//
//  YFLogManager.h
//  YFCore
//
//  Created by 张强 on 2020/1/2.
//  Copyright © 2020 张强. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <YFUtils/YFUtils.h>

#undef LOG_LEVEL_DEF // Undefine first only if needed
#define LOG_LEVEL_DEF myLibLogLevel

FOUNDATION_EXPORT const YFSKLogLevel myLibLogLevel;

NS_ASSUME_NONNULL_BEGIN

@interface YFLogManager : NSObject

@property (nonatomic, copy) NSString *logFilePath;

+ (YFLogManager *)sharedManager;

@end

NS_ASSUME_NONNULL_END
