//
//  YFMASConstraint+Private.h
//  Masonry
//
//  Created by Nick Tymchenko on 29/04/14.
//  Copyright (c) 2014 cloudling. All rights reserved.
//

#import "YFMASConstraint.h"

@protocol YFMASConstraintDelegate;


@interface YFMASConstraint ()

/**
 *  Whether or not to check for an existing constraint instead of adding constraint
 */
@property (nonatomic, assign) BOOL updateExisting;

/**
 *	Usually YFMASConstraintMaker but could be a parent YFMASConstraint
 */
@property (nonatomic, weak) id<YFMASConstraintDelegate> delegate;

/**
 *  Based on a provided value type, is equal to calling:
 *  NSNumber - setOffset:
 *  NSValue with CGPoint - setPointOffset:
 *  NSValue with CGSize - setSizeOffset:
 *  NSValue with YFMASEdgeInsets - setInsets:
 */
- (void)setLayoutConstantWithValue:(NSValue *)value;

@end


@interface YFMASConstraint (Abstract)

/**
 *	Sets the constraint relation to given NSLayoutRelation
 *  returns a block which accepts one of the following:
 *  YFMASViewAttribute, UIView, NSValue, NSArray
 *  see readme for more details.
 */
- (YFMASConstraint * (^)(id, NSLayoutRelation))equalToWithRelation;

/**
 *	Override to set a custom chaining behaviour
 */
- (YFMASConstraint *)addConstraintWithLayoutAttribute:(NSLayoutAttribute)layoutAttribute;

@end


@protocol YFMASConstraintDelegate <NSObject>

/**
 *	Notifies the delegate when the constraint needs to be replaced with another constraint. For example
 *  A YFMASViewConstraint may turn into a YFMASCompositeConstraint when an array is passed to one of the equality blocks
 */
- (void)constraint:(YFMASConstraint *)constraint shouldBeReplacedWithConstraint:(YFMASConstraint *)replacementConstraint;

- (YFMASConstraint *)constraint:(YFMASConstraint *)constraint addConstraintWithLayoutAttribute:(NSLayoutAttribute)layoutAttribute;

@end
