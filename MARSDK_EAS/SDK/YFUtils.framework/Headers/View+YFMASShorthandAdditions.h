//
//  UIView+YFMASShorthandAdditions.h
//  Masonry
//
//  Created by Jonas Budelmann on 22/07/13.
//  Copyright (c) 2013 Jonas Budelmann. All rights reserved.
//

#import "View+YFMASAdditions.h"

#ifdef MAS_SHORTHAND

/**
 *	Shorthand view additions without the 'yf_mas_' prefixes,
 *  only enabled if MAS_SHORTHAND is defined
 */
@interface MAS_VIEW (YFMASShorthandAdditions)

@property (nonatomic, strong, readonly) YFMASViewAttribute *left;
@property (nonatomic, strong, readonly) YFMASViewAttribute *top;
@property (nonatomic, strong, readonly) YFMASViewAttribute *right;
@property (nonatomic, strong, readonly) YFMASViewAttribute *bottom;
@property (nonatomic, strong, readonly) YFMASViewAttribute *leading;
@property (nonatomic, strong, readonly) YFMASViewAttribute *trailing;
@property (nonatomic, strong, readonly) YFMASViewAttribute *width;
@property (nonatomic, strong, readonly) YFMASViewAttribute *height;
@property (nonatomic, strong, readonly) YFMASViewAttribute *centerX;
@property (nonatomic, strong, readonly) YFMASViewAttribute *centerY;
@property (nonatomic, strong, readonly) YFMASViewAttribute *baseline;
@property (nonatomic, strong, readonly) YFMASViewAttribute *(^attribute)(NSLayoutAttribute attr);

@property (nonatomic, strong, readonly) YFMASViewAttribute *firstBaseline;
@property (nonatomic, strong, readonly) YFMASViewAttribute *lastBaseline;

#if TARGET_OS_IPHONE || TARGET_OS_TV

@property (nonatomic, strong, readonly) YFMASViewAttribute *leftMargin;
@property (nonatomic, strong, readonly) YFMASViewAttribute *rightMargin;
@property (nonatomic, strong, readonly) YFMASViewAttribute *topMargin;
@property (nonatomic, strong, readonly) YFMASViewAttribute *bottomMargin;
@property (nonatomic, strong, readonly) YFMASViewAttribute *leadingMargin;
@property (nonatomic, strong, readonly) YFMASViewAttribute *trailingMargin;
@property (nonatomic, strong, readonly) YFMASViewAttribute *centerXWithinMargins;
@property (nonatomic, strong, readonly) YFMASViewAttribute *centerYWithinMargins;

#endif

#if TARGET_OS_IPHONE || TARGET_OS_TV

@property (nonatomic, strong, readonly) YFMASViewAttribute *safeAreaLayoutGuideLeading NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *safeAreaLayoutGuideTrailing NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *safeAreaLayoutGuideLeft NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *safeAreaLayoutGuideRight NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *safeAreaLayoutGuideTop NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *safeAreaLayoutGuideBottom NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *safeAreaLayoutGuideWidth NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *safeAreaLayoutGuideHeight NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *safeAreaLayoutGuideCenterX NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *safeAreaLayoutGuideCenterY NS_AVAILABLE_IOS(11.0);

#endif

- (NSArray *)makeConstraints:(void(^)(YFMASConstraintMaker *make))block;
- (NSArray *)updateConstraints:(void(^)(YFMASConstraintMaker *make))block;
- (NSArray *)remakeConstraints:(void(^)(YFMASConstraintMaker *make))block;

@end

#define MAS_ATTR_FORWARD(attr)  \
- (YFMASViewAttribute *)attr {    \
    return [self yf_mas_##attr];   \
}

#define MAS_ATTR_FORWARD_AVAILABLE(attr, available)  \
- (YFMASViewAttribute *)attr available {    \
    return [self yf_mas_##attr];   \
}

@implementation MAS_VIEW (YFMASShorthandAdditions)

MAS_ATTR_FORWARD(top);
MAS_ATTR_FORWARD(left);
MAS_ATTR_FORWARD(bottom);
MAS_ATTR_FORWARD(right);
MAS_ATTR_FORWARD(leading);
MAS_ATTR_FORWARD(trailing);
MAS_ATTR_FORWARD(width);
MAS_ATTR_FORWARD(height);
MAS_ATTR_FORWARD(centerX);
MAS_ATTR_FORWARD(centerY);
MAS_ATTR_FORWARD(baseline);

MAS_ATTR_FORWARD(firstBaseline);
MAS_ATTR_FORWARD(lastBaseline);

#if TARGET_OS_IPHONE || TARGET_OS_TV

MAS_ATTR_FORWARD(leftMargin);
MAS_ATTR_FORWARD(rightMargin);
MAS_ATTR_FORWARD(topMargin);
MAS_ATTR_FORWARD(bottomMargin);
MAS_ATTR_FORWARD(leadingMargin);
MAS_ATTR_FORWARD(trailingMargin);
MAS_ATTR_FORWARD(centerXWithinMargins);
MAS_ATTR_FORWARD(centerYWithinMargins);

MAS_ATTR_FORWARD_AVAILABLE(safeAreaLayoutGuideLeading, NS_AVAILABLE_IOS(11.0));
MAS_ATTR_FORWARD_AVAILABLE(safeAreaLayoutGuideTrailing, NS_AVAILABLE_IOS(11.0));
MAS_ATTR_FORWARD_AVAILABLE(safeAreaLayoutGuideLeft, NS_AVAILABLE_IOS(11.0));
MAS_ATTR_FORWARD_AVAILABLE(safeAreaLayoutGuideRight, NS_AVAILABLE_IOS(11.0));
MAS_ATTR_FORWARD_AVAILABLE(safeAreaLayoutGuideTop, NS_AVAILABLE_IOS(11.0));
MAS_ATTR_FORWARD_AVAILABLE(safeAreaLayoutGuideBottom, NS_AVAILABLE_IOS(11.0));
MAS_ATTR_FORWARD_AVAILABLE(safeAreaLayoutGuideWidth, NS_AVAILABLE_IOS(11.0));
MAS_ATTR_FORWARD_AVAILABLE(safeAreaLayoutGuideHeight, NS_AVAILABLE_IOS(11.0));
MAS_ATTR_FORWARD_AVAILABLE(safeAreaLayoutGuideCenterX, NS_AVAILABLE_IOS(11.0));
MAS_ATTR_FORWARD_AVAILABLE(safeAreaLayoutGuideCenterY, NS_AVAILABLE_IOS(11.0));

#endif

- (YFMASViewAttribute *(^)(NSLayoutAttribute))attribute {
    return [self yf_mas_attribute];
}

- (NSArray *)makeConstraints:(void(NS_NOESCAPE ^)(YFMASConstraintMaker *))block {
    return [self yf_mas_makeConstraints:block];
}

- (NSArray *)updateConstraints:(void(NS_NOESCAPE ^)(YFMASConstraintMaker *))block {
    return [self yf_mas_updateConstraints:block];
}

- (NSArray *)remakeConstraints:(void(NS_NOESCAPE ^)(YFMASConstraintMaker *))block {
    return [self yf_mas_remakeConstraints:block];
}

@end

#endif
