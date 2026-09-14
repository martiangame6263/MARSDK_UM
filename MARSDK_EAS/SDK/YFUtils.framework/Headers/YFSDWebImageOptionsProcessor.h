/*
 * This file is part of the SDWebImage package.
 * (c) Olivier Poitrey <rs@dailymotion.com>
 *
 * For the full copyright and license information, please view the LICENSE
 * file that was distributed with this source code.
 */

#import <Foundation/Foundation.h>
#import "YFSDWebImageCompat.h"
#import "YFSDWebImageDefine.h"

@class YFSDWebImageOptionsResult;

typedef YFSDWebImageOptionsResult * _Nullable(^YFYFSDWebImageOptionsProcessorBlock)(NSURL * _Nullable url, YFSDWebImageOptions options, YFSDWebImageContext * _Nullable context);

/**
 The options result contains both options and context.
 */
@interface YFSDWebImageOptionsResult : NSObject

/**
 WebCache options.
 */
@property (nonatomic, assign, readonly) YFSDWebImageOptions options;

/**
 Context options.
 */
@property (nonatomic, copy, readonly, nullable) YFSDWebImageContext *context;

/**
 Create a new options result.

 @param options options
 @param context context
 @return The options result contains both options and context.
 */
- (nonnull instancetype)initWithOptions:(YFSDWebImageOptions)options context:(nullable YFSDWebImageContext *)context;

@end

/**
 This is the protocol for options processor.
 Options processor can be used, to control the final result for individual image request's `YFSDWebImageOptions` and `YFSDWebImageContext`
 Implements the protocol to have a global control for each indivadual image request's option.
 */
@protocol YFYFSDWebImageOptionsProcessor <NSObject>

/**
 Return the processed options result for specify image URL, with its options and context

 @param url The URL to the image
 @param options A mask to specify options to use for this request
 @param context A context contains different options to perform specify changes or processes, see `YFSDWebImageContextOption`. This hold the extra objects which `options` enum can not hold.
 @return The processed result, contains both options and context
 */
- (nullable YFSDWebImageOptionsResult *)processedResultForURL:(nullable NSURL *)url
                                                    options:(YFSDWebImageOptions)options
                                                    context:(nullable YFSDWebImageContext *)context;

@end

/**
 A options processor class with block.
 */
@interface YFYFSDWebImageOptionsProcessor : NSObject<YFYFSDWebImageOptionsProcessor>

- (nonnull instancetype)initWithBlock:(nonnull YFYFSDWebImageOptionsProcessorBlock)block;
+ (nonnull instancetype)optionsProcessorWithBlock:(nonnull YFYFSDWebImageOptionsProcessorBlock)block;

@end
