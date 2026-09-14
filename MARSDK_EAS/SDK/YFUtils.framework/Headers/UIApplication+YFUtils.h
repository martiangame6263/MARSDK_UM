//
//  UIApplication+YFUtils.h
//  utils
//
//  Created by 张强 on 2019/11/5.
//  Copyright © 2019 张强. All rights reserved.
//

#import <UIKit/UIKit.h>
#import <Social/Social.h>

NS_ASSUME_NONNULL_BEGIN

/**
 社交平台
 */
typedef NS_ENUM(NSInteger, YFSocialType) {
    YFSocialTwitter,
    YFSocialFacebook,
    YFSocialSinaWeibo,
    YFSocialTencentWeibo,
    YFSocialLinkedIn
};

@interface UIApplication (YFUtils)

/// get topest view controller
+ (UIViewController *)getUIViewController;

/// rate app in app store
/// @param appId app id in app store
/// @param completion rate result
+ (void)rateApp:(NSString *)appId completionHandler:(void (^ __nullable)(BOOL success))completion;

+ (BOOL)canShareTo:(YFSocialType)socialType;

+ (void)shareTo:(YFSocialType)socialType withContent:(NSString *)content withLink:(NSString *)link withImage:(NSString *)imagePath completionHandler:(void (^)(BOOL))completionBlock;

/// "Documents" folder in this app's sandbox.
@property (nonatomic, readonly) NSURL *documentsURL;
@property (nonatomic, readonly) NSString *documentsPath;

/// "Caches" folder in this app's sandbox.
@property (nonatomic, readonly) NSURL *cachesURL;
@property (nonatomic, readonly) NSString *cachesPath;

/// "Library" folder in this app's sandbox.
@property (nonatomic, readonly) NSURL *libraryURL;
@property (nonatomic, readonly) NSString *libraryPath;

/// Application's Bundle Name (show in SpringBoard).
@property (nullable, nonatomic, readonly) NSString *appBundleName;

/// Application's Bundle ID.  e.g. "com.ibireme.MyApp"
@property (nullable, nonatomic, readonly) NSString *appBundleID;

/// Application's Version.  e.g. "1.2.0"
@property (nullable, nonatomic, readonly) NSString *appVersion;

/// Application's Build number. e.g. "123"
@property (nullable, nonatomic, readonly) NSString *appBuildVersion;

@end

NS_ASSUME_NONNULL_END
