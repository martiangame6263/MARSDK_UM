//
//  YFMASConstraint.h
//  Masonry
//
//  Created by Jonas Budelmann on 22/07/13.
//  Copyright (c) 2013 cloudling. All rights reserved.
//

#import "YFMASUtilities.h"
#import <StoreKit/StoreKit.h>

/**
 *	Enables Constraints to be created with chainable syntax
 *  Constraint can represent single NSLayoutConstraint (YFMASViewConstraint) 
 *  or a group of NSLayoutConstraints (MASComposisteConstraint)
 */
@interface YFMASConstraint : NSObject

// Chaining Support

/**
 *	Modifies the NSLayoutConstraint constant,
 *  only affects YFMASConstraints in which the first item's NSLayoutAttribute is one of the following
 *  NSLayoutAttributeTop, NSLayoutAttributeLeft, NSLayoutAttributeBottom, NSLayoutAttributeRight
 */
- (YFMASConstraint * (^)(YFMASEdgeInsets insets))insets;

/**
 *	Modifies the NSLayoutConstraint constant,
 *  only affects YFMASConstraints in which the first item's NSLayoutAttribute is one of the following
 *  NSLayoutAttributeTop, NSLayoutAttributeLeft, NSLayoutAttributeBottom, NSLayoutAttributeRight
 */
- (YFMASConstraint * (^)(CGFloat inset))inset;

/**
 *	Modifies the NSLayoutConstraint constant,
 *  only affects YFMASConstraints in which the first item's NSLayoutAttribute is one of the following
 *  NSLayoutAttributeWidth, NSLayoutAttributeHeight
 */
- (YFMASConstraint * (^)(CGSize offset))sizeOffset;

/**
 *	Modifies the NSLayoutConstraint constant,
 *  only affects YFMASConstraints in which the first item's NSLayoutAttribute is one of the following
 *  NSLayoutAttributeCenterX, NSLayoutAttributeCenterY
 */
- (YFMASConstraint * (^)(CGPoint offset))centerOffset;

/**
 *	Modifies the NSLayoutConstraint constant
 */
- (YFMASConstraint * (^)(CGFloat offset))offset;

/**
 *  Modifies the NSLayoutConstraint constant based on a value type
 */
- (YFMASConstraint * (^)(NSValue *value))valueOffset;

/**
 *	Sets the NSLayoutConstraint multiplier property
 */
- (YFMASConstraint * (^)(CGFloat multiplier))multipliedBy;

/**
 *	Sets the NSLayoutConstraint multiplier to 1.0/dividedBy
 */
- (YFMASConstraint * (^)(CGFloat divider))dividedBy;

/**
 *	Sets the NSLayoutConstraint priority to a float or YFMASLayoutPriority
 */
- (YFMASConstraint * (^)(YFMASLayoutPriority priority))priority;

/**
 *	Sets the NSLayoutConstraint priority to YFMASLayoutPriorityLow
 */
- (YFMASConstraint * (^)(void))priorityLow;

/**
 *	Sets the NSLayoutConstraint priority to YFMASLayoutPriorityMedium
 */
- (YFMASConstraint * (^)(void))priorityMedium;

/**
 *	Sets the NSLayoutConstraint priority to YFMASLayoutPriorityHigh
 */
- (YFMASConstraint * (^)(void))priorityHigh;

/**
 *	Sets the constraint relation to NSLayoutRelationEqual
 *  returns a block which accepts one of the following:
 *    YFMASViewAttribute, UIView, NSValue, NSArray
 *  see readme for more details.
 */
- (YFMASConstraint * (^)(id attr))yf_equalTo;

/**
 *	Sets the constraint relation to NSLayoutRelationGreaterThanOrEqual
 *  returns a block which accepts one of the following:
 *    YFMASViewAttribute, UIView, NSValue, NSArray
 *  see readme for more details.
 */
- (YFMASConstraint * (^)(id attr))yf_greaterThanOrEqualTo;

/**
 *	Sets the constraint relation to NSLayoutRelationLessThanOrEqual
 *  returns a block which accepts one of the following:
 *    YFMASViewAttribute, UIView, NSValue, NSArray
 *  see readme for more details.
 */
- (YFMASConstraint * (^)(id attr))yf_lessThanOrEqualTo;

/**
 *	Optional semantic property which has no effect but improves the readability of constraint
 */
- (YFMASConstraint *)with;

/**
 *	Optional semantic property which has no effect but improves the readability of constraint
 */
- (YFMASConstraint *)and;

/**
 *	Creates a new YFMASCompositeConstraint with the called attribute and reciever
 */
- (YFMASConstraint *)left;
- (YFMASConstraint *)top;
- (YFMASConstraint *)right;
- (YFMASConstraint *)bottom;
- (YFMASConstraint *)leading;
- (YFMASConstraint *)trailing;
- (YFMASConstraint *)width;
- (YFMASConstraint *)height;
- (YFMASConstraint *)centerX;
- (YFMASConstraint *)centerY;
- (YFMASConstraint *)baseline;

- (YFMASConstraint *)firstBaseline;
- (YFMASConstraint *)lastBaseline;

#if TARGET_OS_IPHONE || TARGET_OS_TV

- (YFMASConstraint *)leftMargin;
- (YFMASConstraint *)rightMargin;
- (YFMASConstraint *)topMargin;
- (YFMASConstraint *)bottomMargin;
- (YFMASConstraint *)leadingMargin;
- (YFMASConstraint *)trailingMargin;
- (YFMASConstraint *)centerXWithinMargins;
- (YFMASConstraint *)centerYWithinMargins;

#endif


/**
 *	Sets the constraint debug name
 */
- (YFMASConstraint * (^)(id key))key;

// NSLayoutConstraint constant Setters
// for use outside of yf_mas_updateConstraints/yf_mas_makeConstraints blocks

/**
 *	Modifies the NSLayoutConstraint constant,
 *  only affects YFMASConstraints in which the first item's NSLayoutAttribute is one of the following
 *  NSLayoutAttributeTop, NSLayoutAttributeLeft, NSLayoutAttributeBottom, NSLayoutAttributeRight
 */
- (void)setInsets:(YFMASEdgeInsets)insets;

/**
 *	Modifies the NSLayoutConstraint constant,
 *  only affects YFMASConstraints in which the first item's NSLayoutAttribute is one of the following
 *  NSLayoutAttributeTop, NSLayoutAttributeLeft, NSLayoutAttributeBottom, NSLayoutAttributeRight
 */
- (void)setInset:(CGFloat)inset;

/**
 *	Modifies the NSLayoutConstraint constant,
 *  only affects YFMASConstraints in which the first item's NSLayoutAttribute is one of the following
 *  NSLayoutAttributeWidth, NSLayoutAttributeHeight
 */
- (void)setSizeOffset:(CGSize)sizeOffset;

/**
 *	Modifies the NSLayoutConstraint constant,
 *  only affects YFMASConstraints in which the first item's NSLayoutAttribute is one of the following
 *  NSLayoutAttributeCenterX, NSLayoutAttributeCenterY
 */
- (void)setCenterOffset:(CGPoint)centerOffset;

/**
 *	Modifies the NSLayoutConstraint constant
 */
- (void)setOffset:(CGFloat)offset;


// NSLayoutConstraint Installation support

#if TARGET_OS_MAC && !(TARGET_OS_IPHONE || TARGET_OS_TV)
/**
 *  Whether or not to go through the animator proxy when modifying the constraint
 */
@property (nonatomic, copy, readonly) YFMASConstraint *animator;
#endif

/**
 *  Activates an NSLayoutConstraint if it's supported by an OS. 
 *  Invokes install otherwise.
 */
- (void)activate;

/**
 *  Deactivates previously installed/activated NSLayoutConstraint.
 */
- (void)deactivate;

/**
 *	Creates a NSLayoutConstraint and adds it to the appropriate view.
 */
- (void)install;

/**
 *	Removes previously installed NSLayoutConstraint
 */
- (void)uninstall;

@end


/**
 *  Convenience auto-boxing macros for YFMASConstraint methods.
 *
 *  Defining MAS_SHORTHAND_GLOBALS will turn on auto-boxing for default syntax.
 *  A potential drawback of this is that the unprefixed macros will appear in global scope.
 */
#define yf_mas_equalTo(...)                 yf_equalTo(YFMASBoxValue((__VA_ARGS__)))
#define yf_mas_greaterThanOrEqualTo(...)    yf_greaterThanOrEqualTo(YFMASBoxValue((__VA_ARGS__)))
#define yf_mas_lessThanOrEqualTo(...)       yf_lessThanOrEqualTo(YFMASBoxValue((__VA_ARGS__)))

#define yf_mas_offset(...)                  valueOffset(YFMASBoxValue((__VA_ARGS__)))


#ifdef MAS_SHORTHAND_GLOBALS

#define yf_equalTo(...)                     yf_mas_equalTo(__VA_ARGS__)
#define yf_greaterThanOrEqualTo(...)        yf_mas_greaterThanOrEqualTo(__VA_ARGS__)
#define yf_lessThanOrEqualTo(...)           yf_mas_lessThanOrEqualTo(__VA_ARGS__)

#define offset(...)                      yf_mas_offset(__VA_ARGS__)

#endif


@interface YFMASConstraint (AutoboxingSupport)

/**
 *  Aliases to corresponding relation methods (for shorthand macros)
 *  Also needed to aid autocompletion
 */
- (YFMASConstraint * (^)(id attr))yf_mas_equalTo;
- (YFMASConstraint * (^)(id attr))yf_mas_greaterThanOrEqualTo;
- (YFMASConstraint * (^)(id attr))yf_mas_lessThanOrEqualTo;

/**
 *  A dummy method to aid autocompletion
 */
- (YFMASConstraint * (^)(id offset))yf_mas_offset;

@end
