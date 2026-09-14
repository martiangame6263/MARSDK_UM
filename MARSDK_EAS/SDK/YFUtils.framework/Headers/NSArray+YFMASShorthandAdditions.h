//
//  NSArray+YFMASShorthandAdditions.h
//  Masonry
//
//  Created by Jonas Budelmann on 22/07/13.
//  Copyright (c) 2013 Jonas Budelmann. All rights reserved.
//

#import "NSArray+YFMASAdditions.h"

#ifdef MAS_SHORTHAND

/**
 *	Shorthand array additions without the 'yf_mas_' prefixes,
 *  only enabled if MAS_SHORTHAND is defined
 */
@interface NSArray (YFMASShorthandAdditions)

- (NSArray *)makeConstraints:(void(^)(YFMASConstraintMaker *make))block;
- (NSArray *)updateConstraints:(void(^)(YFMASConstraintMaker *make))block;
- (NSArray *)remakeConstraints:(void(^)(YFMASConstraintMaker *make))block;

@end

@implementation NSArray (YFMASShorthandAdditions)

- (NSArray *)makeConstraints:(void(^)(YFMASConstraintMaker *))block {
    return [self yf_mas_makeConstraints:block];
}

- (NSArray *)updateConstraints:(void(^)(YFMASConstraintMaker *))block {
    return [self yf_mas_updateConstraints:block];
}

- (NSArray *)remakeConstraints:(void(^)(YFMASConstraintMaker *))block {
    return [self yf_mas_remakeConstraints:block];
}

@end

#endif
