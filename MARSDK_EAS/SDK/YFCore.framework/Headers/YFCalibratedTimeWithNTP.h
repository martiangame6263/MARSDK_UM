#import <Foundation/Foundation.h>

#import "YFCalibratedTime.h"

NS_ASSUME_NONNULL_BEGIN

@interface YFCalibratedTimeWithNTP : YFCalibratedTime

- (void)recalibrationWithNtps:(NSArray *)ntpServers completion:(nullable void (^)(NSError * _Nullable error))completionBlock;

@end

NS_ASSUME_NONNULL_END
