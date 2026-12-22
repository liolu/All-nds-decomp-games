/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca580;

void func_0201df8c(s32 arg0, s32 arg1) {
    s32 temp_ip;

    temp_ip                                              = arg1 * 0xC;
    M2C_FIELD((data_020ca580 + temp_ip), s32 *, 0x1C168) = arg0;
    M2C_FIELD((data_020ca580 + temp_ip), s8 *, 0x1C16C)  = 0;
}
