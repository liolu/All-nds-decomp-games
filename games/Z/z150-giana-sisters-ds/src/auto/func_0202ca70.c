/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201f540();                   /* extern */
M2C_UNK func_0201f560();                         /* extern */
s32 func_0202cc5c();                        /* extern */

u32 func_0202ca70(s32 arg0, s32 arg1) {
    s32 temp_r0;
    u32 temp_r1;
    u32 temp_r2;
    u32 temp_r5;

    temp_r2 = arg0 + arg1;
    temp_r5 = (arg0 + 3) & ~3;
    if (temp_r5 > temp_r2) {
        return 0U;
    }
    temp_r1 = temp_r2 - temp_r5;
    if (temp_r1 < 0x10U) {
        return 0U;
    }
    temp_r0 = func_0201f540(temp_r5 + 0x10, temp_r1 - 0x10, 0);
    if (temp_r0 == 0) {
        return 0U;
    }
    if (func_0202cc5c(temp_r5, temp_r0) == 0) {
        func_0201f560(temp_r0);
        return 0U;
    }
    return temp_r5;
}
