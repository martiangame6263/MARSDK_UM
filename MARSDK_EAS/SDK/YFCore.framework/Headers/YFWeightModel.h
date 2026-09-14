//
//  YFWeightModel.h
//  FineAds
//
//  Created by leonard.li on 2017/7/25.
//  Copyright © 2017年 yifan. All rights reserved.
//

#import <Foundation/Foundation.h>
#import "YFBaseModel.h"

@interface YFWeightModel : YFBaseModel

@property (strong, nonatomic) NSString *adtype;
@property (strong, nonatomic) NSString *condition;
@property (strong, nonatomic) NSString *weight;
@property (assign, nonatomic) NSInteger priority;

@end
