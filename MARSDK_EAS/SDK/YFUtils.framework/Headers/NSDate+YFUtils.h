//
//  NSDate+YFUtils.h
//  utils
//
//  Created by 张强 on 2019/11/5.
//  Copyright © 2019 张强. All rights reserved.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSUInteger, DateFormatType) {
    DateFormatTypeTimeline,
    DateFormatTypeTimePoint,
    DateFormatTypeTimeFull,
    DateFormatTypeDate,
};

@interface NSDate (YFUtils)

- (nullable NSString *)stringWithFormat:(NSString *)format;

@property (nonatomic, readonly) NSInteger year; ///< Year component
@property (nonatomic, readonly) NSInteger month; ///< Month component (1~12)
@property (nonatomic, readonly) NSInteger day; ///< Day component (1~31)
@property (nonatomic, readonly) NSInteger hour; ///< Hour component (0~23)
@property (nonatomic, readonly) NSInteger minute; ///< Minute component (0~59)
@property (nonatomic, readonly) NSInteger second; ///< Second component (0~59)
@property (nonatomic, readonly) NSInteger nanosecond; ///< Nanosecond component
@property (nonatomic, readonly) NSInteger weekday; ///< Weekday component (1~7, first day is based on user setting)
@property (nonatomic, readonly) NSInteger weekdayOrdinal; ///< WeekdayOrdinal component
@property (nonatomic, readonly) NSInteger weekOfMonth; ///< WeekOfMonth component (1~5)
@property (nonatomic, readonly) NSInteger weekOfYear; ///< WeekOfYear component (1~53)
@property (nonatomic, readonly) NSInteger yearForWeekOfYear; ///< YearForWeekOfYear component
@property (nonatomic, readonly) NSInteger quarter; ///< Quarter component
@property (nonatomic, readonly) BOOL isLeapMonth; ///< Weather the month is leap month
@property (nonatomic, readonly) BOOL isLeapYear; ///< Weather the year is leap year
@property (nonatomic, readonly) BOOL isToday; ///< Weather date is today (based on current locale)
@property (nonatomic, readonly) BOOL isYesterday; ///< Weather date is yesterday (based on current locale)

/**
Returns a date representing the receiver date shifted later by the provided number of years.

@param years  Number of years to add.
@return Date modified by the number of desired years.
*/
- (nullable NSDate *)dateByAddingYears:(NSInteger)years;

/**
 Returns a date representing the receiver date shifted later by the provided number of months.
 
 @param months  Number of months to add.
 @return Date modified by the number of desired months.
 */
- (nullable NSDate *)dateByAddingMonths:(NSInteger)months;

/**
 Returns a date representing the receiver date shifted later by the provided number of weeks.
 
 @param weeks  Number of weeks to add.
 @return Date modified by the number of desired weeks.
 */
- (nullable NSDate *)dateByAddingWeeks:(NSInteger)weeks;

/**
 Returns a date representing the receiver date shifted later by the provided number of days.
 
 @param days  Number of days to add.
 @return Date modified by the number of desired days.
 */
- (nullable NSDate *)dateByAddingDays:(NSInteger)days;

/**
 Returns a date representing the receiver date shifted later by the provided number of hours.
 
 @param hours  Number of hours to add.
 @return Date modified by the number of desired hours.
 */
- (nullable NSDate *)dateByAddingHours:(NSInteger)hours;

/**
 Returns a date representing the receiver date shifted later by the provided number of minutes.
 
 @param minutes  Number of minutes to add.
 @return Date modified by the number of desired minutes.
 */
- (nullable NSDate *)dateByAddingMinutes:(NSInteger)minutes;

/**
 Returns a date representing the receiver date shifted later by the provided number of seconds.
 
 @param seconds  Number of seconds to add.
 @return Date modified by the number of desired seconds.
 */
- (nullable NSDate *)dateByAddingSeconds:(NSInteger)seconds;


/**
 时间转字符串
 
 @param dateFormat 类型 例如：yyyy-MM-dd
 @return 字符串
 */
- (NSString *)stringWithDateFormat:(NSString *)dateFormat;

- (NSString *)stringForType:(DateFormatType)formatType;

+ (NSString *)stringForTimeline:(NSDate *)date;
+ (NSString *)stringeForTimePoint:(NSDate *)date;


+ (NSString *)dateString:(NSDate *)date; //@"yyyy-MM-dd"
+ (NSString *)hourString:(NSDate *)date; //@"HH:mm"
+ (NSString *)fullString:(NSDate *)date; //@"yyyy-MM-dd HH:mm"

+ (NSString *)timeStampFromDateStr:(NSString *)timeStr FormatStr:(NSString *)format;  //通过字符串返回时间戳
+ (NSDate *)dateFromTimeStamp:(NSString *)timeStamp formatStr:(NSString *)format; //通过时间戳返回date
- (NSString *)timeStamp;

+ (NSString *)stringWithTimeStamp:(NSTimeInterval)timeStamp formatStr:(NSString *)format;

/**
 *  通过日期字符串返回NSDate对象
 *  @param dateString 日期字符串，例如：2015-10-21
 *  @param formate    格式字符串，例如：yyyy-MM-dd
 *
 *  @return NSDate
 */
+ (NSDate *)dateFromString:(NSString *)dateString formate:(NSString *)formate;


/**
 *  将秒数转为指定格式的字符串
 */
+(NSString *)formatTimeWithTimeStamp:(NSTimeInterval)time;
@end

NS_ASSUME_NONNULL_END
