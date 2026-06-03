//
//  EPPlatform.h
//  EPSDK
//
//  Created by 火星人 on 2021/12/7.
//
#import <EPSDK/EPPayData.h>
#import <EPSDK/EPGameExtraData.h>

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

typedef void (^SubscriptionResultHandler)(NSArray<NSString *> *products);

// ESDK相关回调接口， 游戏层在初始化的时候， 传入该delegate
@protocol EPPlatformDelegate <NSObject>

- (void)OnInitSuccess;
- (void)OnInitFailed:(NSString *)msg;
- (void)OnLoginSuccess:(NSDictionary *)result;
- (void)OnLoginFailed:(NSString *)msg;
- (void)OnLogoutSuccess;
- (void)OnLogoutFailed:(NSString *)msg;
- (void)OnPaySuccess:(NSDictionary *)msg;
- (void)OnPayFailed:(NSDictionary *)msg;
@end

typedef NS_ENUM(NSInteger, EPSDKCode) { initSuccess = 0, initFailed=1, loginSucces=2, loginFailed=3, logoutSuccess=4, logoutFailed=5, paySuccess=6, payFailed=7};


typedef NS_ENUM(NSInteger, EPSDKLoginState) { loginNo = 0, loginIng=1, loginSuccess=2};


@interface EPPlatform : NSObject

@property id<EPPlatformDelegate> delegate;

+ (instancetype)sharedInstance NS_SWIFT_NAME(shared());


- (void)initWithGameAppId:(NSString *)appId subMasterId:(NSString *)masterId delegate:(id<EPPlatformDelegate>)delegate;

- (void)login:(UIViewController *)viewController;

// 是否登录
- (BOOL)isLogin;

- (void)logout;


- (void)submitGameData:(EPGameExtraData *)data;

- (void)pay:(EPPayData *)data viewController:(UIViewController *)viewController;

//- (void)loginForPay:(EPPayData *)data viewController:(UIViewController *)viewController;

//- (void)startRealName:(BOOL)force block:(void (^)(BOOL isRealName, int age))block;

//- (void)queryRealNameInfo:(void (^)(BOOL isRealName, int age))block;


// mar 登录成功检查是否有丢单
- (void)checkUnFinishedOrders;

// 获取已经订阅
- (void)fetchSubscriptionsWithCompletion:(SubscriptionResultHandler)completion;

-(BOOL)isNonConsumable:(NSString*) productId;//非消耗商品，判断是否已购买

- (void)resumptionPurchases:(NSString *)productID;// 非消耗物品恢复(老的)

//-(void)restorePurchases:(NSString*) productId;//非消耗商品，恢复购买（新的）

- (void)applicationDidBecomeActive:(UIApplication *)application;

- (void)applicationWillResignActive:(UIApplication *)application;

- (BOOL)applicationEp:(UIApplication *)app
            openURL:(NSURL *)url
            options:(NSDictionary<NSString *, id> *)options;

- (BOOL)applicationEp:(UIApplication *)application
              openURL:(NSURL *)url
    sourceApplication:(NSString *)sourceApplication
           annotation:(id)annotation;

-(void)onResult:(EPSDKCode)code msg:(id) msg;

// 获取游戏类型
- (int)getGameType;

@end
