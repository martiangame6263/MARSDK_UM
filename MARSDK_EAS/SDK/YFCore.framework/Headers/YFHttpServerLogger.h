//
//  YFHttpServerLogger.h
//  TestNSlog
//
//  Created by lingyohunl on 16/6/14.
//  Copyright © 2016年 yohunl. All rights reserved.
//

#import <Foundation/Foundation.h>

@interface YFHttpServerLogger : NSObject
+ (instancetype)shared;
- (void)startServer:(BOOL)enable;
- (void)stopServer;
@end
