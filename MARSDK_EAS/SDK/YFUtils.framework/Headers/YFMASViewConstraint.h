//
//  YFMASViewConstraint.h
//  Masonry
//
//  Created by Jonas Budelmann on 20/07/13.
//  Copyright (c) 2013 cloudling. All rights reserved.
//

#import "YFMASViewAttribute.h"
#import "YFMASConstraint.h"
#import "YFMASLayoutConstraint.h"
#import "YFMASUtilities.h"

/**
 *  A single constraint.
 *  Contains the attributes neccessary for creating a NSLayoutConstraint and adding it to the appropriate view
 */
@interface YFMASViewConstraint : YFMASConstraint <NSCopying>

/**
 *	First item/view and first attribute of the NSLayoutConstraint
 */
@property (nonatomic, strong, readonly) YFMASViewAttribute *firstViewAttribute;

/**
 *	Second item/view and second attribute of the NSLayoutConstraint
 */
@property (nonatomic, strong, readonly) YFMASViewAttribute *secondViewAttribute;

/**
 *	initialises the YFMASViewConstraint with the first part of the equation
 *
 *	@param	firstViewAttribute	view.yf_mas_left, view.yf_mas_width etc.
 *
 *	@return	a new view constraint
 */
- (id)initWithFirstViewAttribute:(YFMASViewAttribute *)firstViewAttribute;

/**
 *  Returns all YFMASViewConstraints installed with this view as a first item.
 *
 *  @param  view  A view to retrieve constraints for.
 *
 *  @return An array of YFMASViewConstraints.
 */
+ (NSArray *)installedConstraintsForView:(MAS_VIEW *)view;

@end
