//
//  YFNetworkManager.h
//  core
//
//  Created by 张强 on 2019/11/5.
//  Copyright © 2019 张强. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

@interface YFNetworkManager : NSObject

@property (class, nonatomic, readonly) YFNetworkManager *sharedManager;

- (BOOL)isReachable;

/*----------------------------protobuf POST 请求----------------------------------*/
/// 采用protobuf的上传
/// @param URLString 请求地址
/// @param data protobuf二进制数据
/// @param completionHandler 请求结果
- (void)AuthArchivePOST:(NSString *)URLString
                    bid:(NSString *)bid
                   body:(nullable NSData *)data
      completionHandler:(nullable void (^)(NSError * _Nullable error, NSData * _Nullable responseObject))completionHandler;

- (void)GuildPOST:(NSString *)URLString
                    bid:(NSString *)bid
                   body:(nullable NSData *)data
      completionHandler:(nullable void (^)(NSError * _Nullable error, NSData * _Nullable responseObject))completionHandler;

- (void)POST:(NSString *)URLString
 headerAlias:(nullable NSString *)alias
         bid:(nullable NSString *)bid
        body:(nullable NSData *)data
completionHandler:(nullable void (^)(NSError * _Nullable error, NSData * _Nullable responseObject))completionHandler;

/// 采用protobuf的上传
/// @param URLString 请求地址
/// @param data protobuf二进制数据
/// @param completionHandler 请求结果
- (void)POST:(NSString *)URLString
        body:(nullable NSData *)data
completionHandler:(nullable void (^)(NSError * _Nullable error, NSData * _Nullable responseObject))completionHandler;

- (void)POST:(NSString *)URLString
     headers:(nullable NSDictionary <NSString *, NSString *> *)headers
        body:(nullable NSData *)data
completionHandler:(nullable void (^)(NSError * _Nullable error, NSData * _Nullable responseObject))completionHandler;

/*----------------------------普通http请求 表单格式请求体-----------------------------------------*/
- (void)POST:(NSString *)URLString
     headers:(nullable NSDictionary <NSString *, NSString *> *)headers
  parameters:(nullable id)parameters
completionHandler:(nullable void (^)(NSError * _Nullable error, NSData * _Nullable responseObject))completionHandler;

/*----------------------------http请求 json请求体-----------------------------------------*/
- (void)POST:(NSString *)URLString
     headers:(nullable NSDictionary <NSString *, NSString *> *)headers
jsonParameters:(nullable id)parameters
completionHandler:(nullable void (^)(NSError * _Nullable error, id _Nullable responseObject))completionHandler;

/// 无参数get请求
- (void)GET:(NSString *)URLString
completionHandler:(nullable void (^)(NSError * _Nullable error, NSData * _Nullable responseObject, NSURLSessionDataTask * _Nullable task))completionHandler;

- (void)GET:(NSString *)URLString
    headers:(nullable NSDictionary <NSString *, NSString *> *)headers
 parameters:(nullable id)parameters
completionHandler:(nullable void (^)(NSError * _Nullable error, NSData * _Nullable responseObject, NSURLSessionDataTask * _Nullable task))completionHandler;

- (void)HEAD:(NSString *)URLString
     headers:(nullable NSDictionary <NSString *, NSString *> *)headers
  parameters:(nullable id)parameters
completionHandler:(nullable void (^)(NSError * _Nullable error, NSURLSessionDataTask * _Nullable task))completionHandler;

- (void)download:(NSString *)URLString
        progress:(nullable void (^)(NSProgress *downloadProgress))downloadProgressBlock
     destination:(nullable NSURL * (^)(NSURL *targetPath, NSURLResponse *response))destination
completionHandler:(nullable void (^)(NSURL * _Nullable filePath, NSError * _Nullable error))completionHandler;

- (void)checkResumeSupportForURL:(NSString *)URLString completion:(void (^)(BOOL supportsResume))completion;

- (void)downloadWithUrl:(NSString *)URLString
                timeout:(NSTimeInterval)timeout
               progress:(void (^)(NSProgress * _Nonnull))downloadProgressBlock
            destination:(NSURL * _Nonnull (^)(NSURL * _Nonnull, NSURLResponse * _Nonnull))destination
      completionHandler:(void (^)(NSURL * _Nullable, NSError * _Nullable, NSURLResponse * _Nonnull))completionHandler;

// 保存 resumeData
- (void)handleDownloadError:(NSError *)error forURL:(NSString *)URLString;

// 加载 resumeData
- (NSData *)loadResumeDataForURL:(NSString *)URLString;

// 保存 resumeData 到文件
- (void)saveResumeData:(NSData *)resumeData forURL:(NSString *)URLString;

// 清除 resumeData
- (void)clearResumeDataForURL:(NSString *)URLString;

// 获取 resumeData 文件路径
- (NSString *)resumeDataPathForURL:(NSString *)URLString;


@end

NS_ASSUME_NONNULL_END
