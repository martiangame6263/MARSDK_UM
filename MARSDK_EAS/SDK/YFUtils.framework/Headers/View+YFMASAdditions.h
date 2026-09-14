//
//  UIView+YFMASAdditions.h
//  Masonry
//
//  Created by Jonas Budelmann on 20/07/13.
//  Copyright (c) 2013 cloudling. All rights reserved.
//

#import "YFMASUtilities.h"
#import "YFMASConstraintMaker.h"
#import "YFMASViewAttribute.h"

/**
 *	Provides constraint maker block
 *  and convience methods for creating YFMASViewAttribute which are view + NSLayoutAttribute pairs
 */
@interface MAS_VIEW (YFMASAdditions)

/**
 *	following properties return a new YFMASViewAttribute with current view and appropriate NSLayoutAttribute
 */
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_left;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_top;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_right;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_bottom;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_leading;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_trailing;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_width;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_height;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_centerX;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_centerY;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_baseline;
@property (nonatomic, strong, readonly) YFMASViewAttribute *(^yf_mas_attribute)(NSLayoutAttribute attr);

@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_firstBaseline;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_lastBaseline;

#if TARGET_OS_IPHONE || TARGET_OS_TV

@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_leftMargin;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_rightMargin;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_topMargin;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_bottomMargin;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_leadingMargin;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_trailingMargin;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_centerXWithinMargins;
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_centerYWithinMargins;

@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_safeAreaLayoutGuide NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_safeAreaLayoutGuideLeading NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_safeAreaLayoutGuideTrailing NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_safeAreaLayoutGuideLeft NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_safeAreaLayoutGuideRight NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_safeAreaLayoutGuideTop NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_safeAreaLayoutGuideBottom NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_safeAreaLayoutGuideWidth NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_safeAreaLayoutGuideHeight NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_safeAreaLayoutGuideCenterX NS_AVAILABLE_IOS(11.0);
@property (nonatomic, strong, readonly) YFMASViewAttribute *yf_mas_safeAreaLayoutGuideCenterY NS_AVAILABLE_IOS(11.0);

#endif

/**
 *	a key to associate with this view
 */
@property (nonatomic, strong) id yf_mas_key;

/**
 *	Finds the closest common superview between this view and another view
 *
 *	@param	view	other view
 *
 *	@return	returns nil if common superview could not be found
 */
- (instancetype)yf_mas_closestCommonSuperview:(MAS_VIEW *)view;

/**
 *  Creates a YFMASConstraintMaker with the callee view.
 *  Any constraints defined are added to the view or the appropriate superview once the block has finished executing
 *
 *  @param block scope within which you can build up the constraints which you wish to apply to the view.
 *
 *  @return Array of created YFMASConstraints
 */
- (NSArray *)yf_mas_makeConstraints:(void(NS_NOESCAPE ^)(YFMASConstraintMaker *make))block;

/**
 *  Creates a YFMASConstraintMaker with the callee view.
 *  Any constraints defined are added to the view or the appropriate superview once the block has finished executing.
 *  If an existing constraint exists then it will be updated instead.
 *
 *  @param block scope within which you can build up the constraints which you wish to apply to the view.
 *
 *  @return Array of created/updated YFMASConstraints
 */
- (NSArray *)yf_mas_updateConstraints:(void(NS_NOESCAPE ^)(YFMASConstraintMaker *make))block;

/**
 *  Creates a YFMASConstraintMaker with the callee view.
 *  Any constraints defined are added to the view or the appropriate superview once the block has finished executing.
 *  All constraints previously installed for the view will be removed.
 *
 *  @param block scope within which you can build up the constraints which you wish to apply to the view.
 *
 *  @return Array of created/updated YFMASConstraints
 */
- (NSArray *)yf_mas_remakeConstraints:(void(NS_NOESCAPE ^)(YFMASConstraintMaker *make))block;

@end
