//
//  YFCacheMacros.h
//  YFCache
//
//  Created by Adlai Holler on 1/31/17.
//  Copyright © 2017 fineboost. All rights reserved.
//

#ifndef YF_SUBCLASSING_RESTRICTED
#if defined(__has_attribute) && __has_attribute(objc_subclassing_restricted)
#define YF_SUBCLASSING_RESTRICTED __attribute__((objc_subclassing_restricted))
#else
#define YF_SUBCLASSING_RESTRICTED
#endif // #if defined(__has_attribute) && __has_attribute(objc_subclassing_restricted)
#endif // #ifndef YF_SUBCLASSING_RESTRICTED

#ifndef YF_NOESCAPE
#if defined(__has_attribute) && __has_attribute(noescape)
#define YF_NOESCAPE __attribute__((noescape))
#else
#define YF_NOESCAPE
#endif // #if defined(__has_attribute) && __has_attribute(noescape)
#endif // #ifndef YF_NOESCAPE
