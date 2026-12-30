/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 RTC_ConvertDateTimeToSecond(s32 *, s32 *);
s32 RTC_GetTime(s32 *);
s32 RTC_GetDate(s32 *);

s32 date2sec(void) {
    u8 date[16];
    u8 time[12];

    RTC_GetDate((void *) date);
    RTC_GetTime((void *) time);
    return RTC_ConvertDateTimeToSecond((void *) date, (void *) time) + 0x386D4380;
}
