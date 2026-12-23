/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200db10();                                /* extern */
s32 func_02088240();                        /* extern */
s16 func_020887c4();                        /* extern */

void func_02025a5c(void *arg0) {
    s16 var_r0;
    s32 temp_r0;

    temp_r0 = func_0200db10();
    if ((temp_r0 < 0x3840) || (temp_r0 > 0x13560)) {
        M2C_FIELD(arg0, s16 *, 0x82) = 0x1C;
        M2C_FIELD(arg0, s8 *, 0x81)  = 1;
    } else if (temp_r0 > 0x12750) {
        M2C_FIELD(arg0, s16 *, 0x82) = func_020887c4(func_02088240(temp_r0 - 0x12750, 0x3840U >> 2), 0x1C);
        M2C_FIELD(arg0, s8 *, 0x81)  = 1;
    } else if (temp_r0 < 0x4650) {
        M2C_FIELD(arg0, s16 *, 0x82) = (s16) (0x1C - func_020887c4(func_02088240(temp_r0 - 0x3840, 0x3840U >> 2), 0x1C));
        M2C_FIELD(arg0, s8 *, 0x81)  = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0x82) = 0;
        M2C_FIELD(arg0, s8 *, 0x81)  = 0;
    }
    var_r0 = M2C_FIELD(arg0, s16 *, 0x82);
    if ((s32) var_r0 > 0x1C) {
        var_r0 = 0x1C;
    } else if ((s32) var_r0 < 0) {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x82) = var_r0;
}
