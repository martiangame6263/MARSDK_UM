//
//  YFGeoManager.h
//  core
//
//  Created by 张强 on 2019/11/5.
//  Copyright © 2019 张强. All rights reserved.
//

#import <Foundation/Foundation.h>
#import "YFBaseModel.h"

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, YFGeoErrorCode) {
    YFGeoErrorCodeHTTPRequestError,
    YFGeoErrorCodeJsonError,
    YFGeoErrorCodeResponseHeaderSerialization,
    YFGeoErrorCodeResponseHeaderError
};

FOUNDATION_EXPORT NSErrorDomain const YFGeoErrorDomain;

typedef void(^completedBlock)(NSError * _Nullable error);

@interface YFGeoInfo : YFBaseModel

@property (nonatomic, copy) NSString *countyCode;
@property (nonatomic, copy) NSString *state;
@property (nonatomic, copy) NSString *city;
@property (nonatomic, copy) NSString *code;
@property (nonatomic, copy) NSString *ip;
@property (nonatomic, copy) NSString *ipfeature;
@property (nonatomic, strong) NSArray *ipfeatures;
@property (assign, nonatomic) BOOL isInEU;

@end

@interface YFGeoManager : NSObject

@property (strong, nonatomic, readonly) YFGeoInfo *geoInfo;

+ (YFGeoManager *)sharedManager;

- (void)fetchGeoInfoCompleted:(completedBlock)block;

- (void)fetchGeoInfoInChina:(completedBlock)block;

- (void)fetchGeoInfoOutOfChina:(completedBlock)block;

@end

NS_ASSUME_NONNULL_END
