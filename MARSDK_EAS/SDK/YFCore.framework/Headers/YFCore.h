//
//  YFCore.h
//  YFCore
//
//  Created by 张强 on 2019/12/19.
//  Copyright © 2019 张强. All rights reserved.
//

#import <Foundation/Foundation.h>

//! Project version number for YFCore.
FOUNDATION_EXPORT double YFCoreVersionNumber;

//! Project version string for YFCore.
FOUNDATION_EXPORT const unsigned char YFCoreVersionString[];

// In this header, you should import all the public headers of your framework using statements like #import <YFCore/PublicHeader.h>

#import <YFCore/YFNetworkManager.h>
#import <YFCore/YFGeoManager.h>
#import <YFCore/YFTimeManager.h>
#import <YFCore/YFConstants.h>
#import <YFCore/YFBaseModel.h>
#import <YFCore/YFLogManager.h>
#import <YFCore/YFV3Manager.h>
//#import <YFCore/YFCommon.h>
#import <YFCore/UIDevice+Core.h>
#import <YFCore/YFGDPRHelper.h>
#import <YFCore/YFUMPHelper.h>
#import <YFCore/YFATTHelper.h>
#import <YFCore/YFHttpServerLogger.h>
#import <YFCore/YFConditionUtils.h>
#import <YFCore/YFClientInfoUtils.h>
//Category
#import <YFCore/NSException+YFAds.h>
#import <YFCore/NSError+YFResponse.h>

#import <YFCore/YFConditionValueModel.h>
#import <YFCore/YFEncryptUtils.h>
#import <YFCore/YFDebugHelper.h>
#import <YFCore/YFWeightModel.h>

#import <YFCore/YFCalibratedTimeWithNTP.h>
#import <YFCore/ErrorResponse.pbobjc.h>

#define YF_CORE_VERSION @"1.6.1"
