/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 gpiIsValidDate(s32, s32, s32);
s32 gpiSetErrorString(s32, s32 *);
extern M2C_UNK data_ov123_020daa34;
extern M2C_UNK data_ov123_020daa78;
extern M2C_UNK data_ov123_020daa90;
s32 gpiIntToDate(s32 connection, s32 value, s32 *day, s32 *month, s32 *year) {
    s32 dayValue, monthValue, yearValue;
    dayValue   = (value >> 24) & 0xFF;
    monthValue = (value >> 16) & 0xFF;
    yearValue  = value & 0xFFFF;
    if (gpiIsValidDate(dayValue, monthValue, yearValue) == 0) {
        __msl_assertion_failed(&data_ov123_020daa78, &data_ov123_020daa34, 0, 0xB7);
    }
    if (gpiIsValidDate(dayValue, monthValue, yearValue) == 0) {
        gpiSetErrorString(connection, &data_ov123_020daa90);
        return 2;
    }
    *day   = dayValue;
    *month = monthValue;
    *year  = yearValue;
    return 0;
}
