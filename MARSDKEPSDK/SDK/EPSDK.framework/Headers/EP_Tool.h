//
//  EP_Tool.h
//  EPSDK
//
//  Created by 火星人 on 2021/12/7.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

NS_ASSUME_NONNULL_BEGIN

@interface EP_Tool : NSObject

+ (BOOL)isEmpty:(NSString *)str;

/**
 获取key

 @return appkey
 */
+ (NSString *)ObtainGameAppKey;

/**
 获取appid

 @return appid
 */
+ (NSString *)ObtainGameAppid;

/**
  获取subMasterId

  @return subMasterId
 */
+ (NSString *)ObtainSubMasterId;

/**
 获取key对应的值

 @param key <#key description#>
 @return <#return value description#>
 */
+ (NSString *)ObtainWithKey:(NSString *)key;

+ (void)removeInfoWithKey:(NSString *)key;

+ (UIFont *)font;

// 密码验证
+ (NSString *)passwordChecking:(NSString *)password;
// 用户名
+ (NSString *)userNameChecking:(NSString *)userName;
/**
从自定义bundle中读取图片
 */
+ (UIImage *)imageNamedFromCustomBundle:(NSString *)imgName;

+ (UIImage *)imageNamedFromCustomBundles:(NSString *)imgName;

+ (UIColor *)ColorWith16String:(NSString *)ColorString;

// 获取背景色
+ (UIColor *)getBackground;

// 获取按钮背景色
+ (UIColor *)getBtnBackground;

// 获取字体色
+ (UIColor *)getTextColor;

// 获取按钮字体色
+ (UIColor *)getBtnTextColor;

// 获取分割线颜色
+ (UIColor *)getLineColor;

// 获取提示颜色
+ (UIColor *)getTipColor;

+ (UIColor *)getColor:(double)alpha;
/**
 保存数据到偏好设置

 @param key <#key description#>
 @param value <#value description#>
 */
+ (void)saveInfoWithKey:(NSString *)key Value:(NSString *)value;

+ (void)exitApplication;
// 返回图片
+ (void)image:(NSString *)imageStr imageView:(UIImageView *)imageView;

// 获取当前屏幕显示的viewcontroller
+ (UIViewController *)getCurrentVC;

// UrlEncode
+ (NSString *)encodeHttpParams:(NSString *)params encode:(NSStringEncoding)encoding;

// 金额转换
+ (NSString *)amountInto:(NSString *)amount;

// 获取keywindow
+ (UIWindow *)getKeyWindow;

// 判断试否刘海屏
+ (BOOL)isBangScreen;

+ (NSInteger )getNetWorkTime;//获取网络时间

+ (NSString *)getCst;//获取服务器时间

@end

NS_ASSUME_NONNULL_END
