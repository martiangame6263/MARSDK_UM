// Software License Agreement (BSD License)
//
// Copyright (c) 2010-2023, Deusty, LLC
// All rights reserved.
//
// Redistribution and use of this software in source and binary forms,
// with or without modification, are permitted provided that the following conditions are met:
//
// * Redistributions of source code must retain the above copyright notice,
//   this list of conditions and the following disclaimer.
//
// * Neither the name of Deusty nor the names of its contributors may be used
//   to endorse or promote products derived from this software without specific
//   prior written permission of Deusty, LLC.

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

typedef NSString *YFSKLoggerName NS_EXTENSIBLE_STRING_ENUM;

FOUNDATION_EXPORT YFSKLoggerName const YFSKLoggerNameOS NS_SWIFT_NAME(YFSKLoggerName.os);     // YFSKOSLogger
FOUNDATION_EXPORT YFSKLoggerName const YFSKLoggerNameFile NS_SWIFT_NAME(YFSKLoggerName.file); // YFSKFileLogger

FOUNDATION_EXPORT YFSKLoggerName const YFSKLoggerNameTTY NS_SWIFT_NAME(YFSKLoggerName.tty);   // YFSKTTYLogger

API_DEPRECATED("Use YFSKOSLogger instead", macosx(10.4, 10.12), ios(2.0, 10.0), watchos(2.0, 3.0), tvos(9.0, 10.0))
FOUNDATION_EXPORT YFSKLoggerName const YFSKLoggerNameASL NS_SWIFT_NAME(YFSKLoggerName.asl);   // YFSKASLLogger

NS_ASSUME_NONNULL_END
