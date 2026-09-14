//
//  YFConditionValueModel.h
//  FineBase
//
//  Created by leonard.li on 2019/1/14.
//  Copyright © 2019 yifan. All rights reserved.
//

#import "YFBaseModel.h"

NS_ASSUME_NONNULL_BEGIN

@interface YFConditionValueModel : YFBaseModel

@property (strong, nonatomic) NSString *condition;
@property (assign, nonatomic) NSInteger priority;
@property (strong, nonatomic) NSString *value;

@end

NS_ASSUME_NONNULL_END
