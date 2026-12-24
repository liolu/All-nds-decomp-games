/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* RTC_ConvertDayToDate from https://github.com/Project-Holon/aletheia src/game/arm9/convert.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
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
extern void func_020cac58(RTCDate *date, s32 day);
extern s32 data_020fcf94[12];
void func_020cac58(RTCDate *date, s32 day) {
    u32 year;
    s32 month;
    s32 prev;

    if (day < 0) {
        day = 0;
    }
    if (day > 36524) {
        day = 36524;
    }
    date->week = (RTCWeek) ((day + 6) % 7);

    for (year = 0; year < 99; year++) {
        prev = day;
        day -= ((year & 3) == 0) ? 366 : 365;
        if (day < 0) {
            day = prev;
            break;
        }
    }
    date->year = year;
    if (day > 365) {
        day = 365;
    }
    if ((year & 3) == 0) {
        if (day < 60) {
            if (day < 31) {
                month = 1;
            } else {
                day -= 31;
                month = 2;
            }
            date->month = (u32) month;
            date->day   = (u32) (day + 1);
            return;
        } else {
            day--;
        }
    }
    for (month = 11; month >= 0; month--) {
        if (day >= data_020fcf94[month]) {
            date->month = (u32) (month + 1);
            date->day   = (u32) (day - data_020fcf94[month] + 1);
            return;
        }
    }
}
