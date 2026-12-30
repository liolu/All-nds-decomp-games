/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* RTC_ConvertSecondToDateTime from https://github.com/Project-Holon/aletheia src/game/arm9/convert.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
typedef signed long long s64;
typedef enum RTCWeek {
    RTC_WEEK_SUNDAY = 0,
    RTC_WEEK_MONDAY,
    RTC_WEEK_TUESDAY,
    RTC_WEEK_WEDNESDAY,
    RTC_WEEK_THURSDAY,
    RTC_WEEK_FRIDAY,
    RTC_WEEK_SATURDAY,
    RTC_WEEK_MAX
} RTCWeek;
typedef struct RTCDate {
    u32 year;
    u32 month;
    u32 day;
    RTCWeek week;
} RTCDate;
typedef struct RTCTime {
    u32 hour;
    u32 minute;
    u32 second;
} RTCTime;
extern void func_020c9f5c(RTCDate *date, s32 day);
extern void func_020ca05c(RTCTime *time, s32 sec);
extern void func_020ca0dc(RTCDate *date, RTCTime *time, s64 sec);
void func_020c9f5c(RTCDate *date, s32 day);
void func_020ca05c(RTCTime *time, s32 sec);
void func_020ca0dc(RTCDate *date, RTCTime *time, s64 sec) {
    if (sec < 0) {
        sec = 0;
    } else if (sec > 3155759999LL) {
        sec = 3155759999LL;
    }
    func_020ca05c(time, (s32) (sec % 86400));
    func_020c9f5c(date, (s32) (sec / 86400));
}
