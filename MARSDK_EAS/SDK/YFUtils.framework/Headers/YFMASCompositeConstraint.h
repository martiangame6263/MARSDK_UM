//
//  YFMASCompositeConstraint.h
//  Masonry
//
//  Created by Jonas Budelmann on 21/07/13.
//  Copyright (c) 2013 cloudling. All rights reserved.
//

#import "YFMASConstraint.h"
#import "YFMASUtilities.h"

/**
 *	A group of YFMASConstraint objects
 */
@interface YFMASCompositeConstraint : YFMASConstraint

/**
 *	Creates a composite with a predefined array of children
 *
 *	@param	children	child YFMASConstraints
 *
 *	@return	a composite constraint
 */
- (id)initWithChildren:(NSArray *)children;

@end
