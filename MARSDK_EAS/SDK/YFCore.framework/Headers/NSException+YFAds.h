//
//  NSException+YFAds.h
//  FineBase
//
//  Created by leonard.li on 2018/12/29.
//  Copyright © 2018 yifan. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, YFNSExceptionType) {
    YFException_LIB_NOT_FOUND,
    YFException_LIB_VERSION_ERROR,
    YFException_KEY_NOT_FOUND,
    YFException_ACCOUNT_TOKEN_NOT_FOUND,
    YFException_Unknown
};

@interface NSException (YFAds)

+ (void)raiseException:(YFNSExceptionType)exceptionType withReason:(NSString *)exceptionReason;

@end

NS_ASSUME_NONNULL_END
