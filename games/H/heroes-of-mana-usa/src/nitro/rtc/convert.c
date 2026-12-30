#include "m2c.h"

extern M2C_UNK sDayOfYearTable;

s32 RTC_ConvertDateToDay(void *date) {
    s32 day;
    u32 dayOfMonth;
    u32 month;
    u32 year;

    year = M2C_FIELD(date, u32 *, 0);
    if ((year >= 0x64U) || (month = M2C_FIELD(date, u32 *, 4), (month < 1U)) || (month > 0xCU) ||
        (dayOfMonth = M2C_FIELD(date, u32 *, 8), (dayOfMonth < 1U)) || (dayOfMonth > 0x1FU) ||
        ((s32) M2C_FIELD(date, s32 *, 0xC) >= 7) || (month < 1U) || (month > 0xCU)) {
        return -1;
    }
    day = (dayOfMonth - 1) + *((s32 *) ((s8 *) &sDayOfYearTable + (month * 4)));
    if ((month >= 3U) && !(year & 3)) {
        day += 1;
    }
    return (year * 0x16D) + day + ((u32) (year + 3) >> 2);
}
