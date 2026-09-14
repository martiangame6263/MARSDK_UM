//
//  YFMASConstraintMaker.h
//  Masonry
//
//  Created by Jonas Budelmann on 20/07/13.
//  Copyright (c) 2013 cloudling. All rights reserved.
//

#import "YFMASConstraint.h"
#import "YFMASUtilities.h"

typedef NS_OPTIONS(NSInteger, YFMASAttribute) {
    YFMASAttributeLeft = 1 << NSLayoutAttributeLeft,
    YFMASAttributeRight = 1 << NSLayoutAttributeRight,
    YFMASAttributeTop = 1 << NSLayoutAttributeTop,
    YFMASAttributeBottom = 1 << NSLayoutAttributeBottom,
    YFMASAttributeLeading = 1 << NSLayoutAttributeLeading,
    YFMASAttributeTrailing = 1 << NSLayoutAttributeTrailing,
    YFMASAttributeWidth = 1 << NSLayoutAttributeWidth,
    YFMASAttributeHeight = 1 << NSLayoutAttributeHeight,
    YFMASAttributeCenterX = 1 << NSLayoutAttributeCenterX,
    YFMASAttributeCenterY = 1 << NSLayoutAttributeCenterY,
    YFMASAttributeBaseline = 1 << NSLayoutAttributeBaseline,

    YFMASAttributeFirstBaseline = 1 << NSLayoutAttributeFirstBaseline,
    YFMASAttributeLastBaseline = 1 << NSLayoutAttributeLastBaseline,
    
#if TARGET_OS_IPHONE || TARGET_OS_TV
    
    YFMASAttributeLeftMargin = 1 << NSLayoutAttributeLeftMargin,
    YFMASAttributeRightMargin = 1 << NSLayoutAttributeRightMargin,
    YFMASAttributeTopMargin = 1 << NSLayoutAttributeTopMargin,
    YFMASAttributeBottomMargin = 1 << NSLayoutAttributeBottomMargin,
    YFMASAttributeLeadingMargin = 1 << NSLayoutAttributeLeadingMargin,
    YFMASAttributeTrailingMargin = 1 << NSLayoutAttributeTrailingMargin,
    YFMASAttributeCenterXWithinMargins = 1 << NSLayoutAttributeCenterXWithinMargins,
    YFMASAttributeCenterYWithinMargins = 1 << NSLayoutAttributeCenterYWithinMargins,

#endif
    
};

/**
 *  Provides factory methods for creating YFMASConstraints.
 *  Constraints are collected until they are ready to be installed
 *
 */
@interface YFMASConstraintMaker : NSObject

/**
 *	The following properties return a new YFMASViewConstraint
 *  with the first item set to the makers associated view and the appropriate YFMASViewAttribute
 */
@property (nonatomic, strong, readonly) YFMASConstraint *left;
@property (nonatomic, strong, readonly) YFMASConstraint *top;
@property (nonatomic, strong, readonly) YFMASConstraint *right;
@property (nonatomic, strong, readonly) YFMASConstraint *bottom;
@property (nonatomic, strong, readonly) YFMASConstraint *leading;
@property (nonatomic, strong, readonly) YFMASConstraint *trailing;
@property (nonatomic, strong, readonly) YFMASConstraint *width;
@property (nonatomic, strong, readonly) YFMASConstraint *height;
@property (nonatomic, strong, readonly) YFMASConstraint *centerX;
@property (nonatomic, strong, readonly) YFMASConstraint *centerY;
@property (nonatomic, strong, readonly) YFMASConstraint *baseline;

@property (nonatomic, strong, readonly) YFMASConstraint *firstBaseline;
@property (nonatomic, strong, readonly) YFMASConstraint *lastBaseline;

#if TARGET_OS_IPHONE || TARGET_OS_TV

@property (nonatomic, strong, readonly) YFMASConstraint *leftMargin;
@property (nonatomic, strong, readonly) YFMASConstraint *rightMargin;
@property (nonatomic, strong, readonly) YFMASConstraint *topMargin;
@property (nonatomic, strong, readonly) YFMASConstraint *bottomMargin;
@property (nonatomic, strong, readonly) YFMASConstraint *leadingMargin;
@property (nonatomic, strong, readonly) YFMASConstraint *trailingMargin;
@property (nonatomic, strong, readonly) YFMASConstraint *centerXWithinMargins;
@property (nonatomic, strong, readonly) YFMASConstraint *centerYWithinMargins;

#endif

/**
 *  Returns a block which creates a new YFMASCompositeConstraint with the first item set
 *  to the makers associated view and children corresponding to the set bits in the
 *  YFMASAttribute parameter. Combine multiple attributes via binary-or.
 */
@property (nonatomic, strong, readonly) YFMASConstraint *(^attributes)(YFMASAttribute attrs);

/**
 *	Creates a YFMASCompositeConstraint with type YFMASCompositeConstraintTypeEdges
 *  which generates the appropriate YFMASViewConstraint children (top, left, bottom, right)
 *  with the first item set to the makers associated view
 */
@property (nonatomic, strong, readonly) YFMASConstraint *edges;

/**
 *	Creates a YFMASCompositeConstraint with type YFMASCompositeConstraintTypeSize
 *  which generates the appropriate YFMASViewConstraint children (width, height)
 *  with the first item set to the makers associated view
 */
@property (nonatomic, strong, readonly) YFMASConstraint *size;

/**
 *	Creates a YFMASCompositeConstraint with type YFMASCompositeConstraintTypeCenter
 *  which generates the appropriate YFMASViewConstraint children (centerX, centerY)
 *  with the first item set to the makers associated view
 */
@property (nonatomic, strong, readonly) YFMASConstraint *center;

/**
 *  Whether or not to check for an existing constraint instead of adding constraint
 */
@property (nonatomic, assign) BOOL updateExisting;

/**
 *  Whether or not to remove existing constraints prior to installing
 */
@property (nonatomic, assign) BOOL removeExisting;

/**
 *	initialises the maker with a default view
 *
 *	@param	view	any YFMASConstraint are created with this view as the first item
 *
 *	@return	a new YFMASConstraintMaker
 */
- (id)initWithView:(MAS_VIEW *)view;

/**
 *	Calls install method on any YFMASConstraints which have been created by this maker
 *
 *	@return	an array of all the installed YFMASConstraints
 */
- (NSArray *)install;

- (YFMASConstraint * (^)(dispatch_block_t))group;

@end
