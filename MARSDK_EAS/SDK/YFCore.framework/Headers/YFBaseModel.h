//
//  YFBaseModel.h
//  FineBase
//
//  Created by John on 2019/7/1.
//  Copyright © 2019 yifan. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface YFBaseModel : NSObject

/**
 初始化方法，必须调用

 @param attribute 字典
 @return 实例
 */
- (nullable instancetype)initWithAttribute:(nullable NSDictionary *)attribute;

/**
 子类必须实现，字典转模型

 @param attribute 字典
 */
- (void)detailWithAttribute:(nullable NSDictionary *)attribute;

/**
 字典数组转换成实例数组

 @param array 一组字典
 @return 一组实例
 */
+ (nullable NSArray *)arrayWithAttributesArray:(nullable NSArray *)array;

@end

NS_ASSUME_NONNULL_END
