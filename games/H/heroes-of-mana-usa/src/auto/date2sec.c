/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 RTC_ConvertDateTimeToSecond(M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK RTC_GetTime(M2C_UNK *);                     /* extern */
M2C_UNK RTC_GetDate(M2C_UNK *);                   /* extern */

s32 date2sec(void) {
    u8 sp0[16];
    u8 sp10[12];

    RTC_GetDate((void *) sp0);
    RTC_GetTime((void *) sp10);
    return RTC_ConvertDateTimeToSecond((void *) sp0, (void *) sp10) + 0x386D4380;
}
