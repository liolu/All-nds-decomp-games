/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_02065eac();               /* extern */
extern M2C_UNK data_020e4ae8;
extern s32 data_020e4b0c;

s32 func_0205a480(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 *var_r0;
    s32 temp_r0;
    s32 temp_r2;
    void *temp_r3;

    temp_r3 = arg0 + (arg2 * 4);
    if (M2C_FIELD(temp_r3, s32 *, 0xBBC) == 0) {
        return 0;
    }
    temp_r2 = M2C_FIELD(temp_r3, s32 *, 0xBA4);
    if (temp_r2 > 0x2EE) {
        return 0;
    }
    temp_r0 = func_02065eac(arg0, temp_r2 + 0xC, 0);
    sp0     = temp_r0;
    if (temp_r0 < (s32) M2C_FIELD(&data_020e4ae8, s32 *, 0x24)) {
        var_r0 = &data_020e4b0c;
    } else {
        var_r0 = &sp0;
    }
    if (arg1 >= (s32) *var_r0) {
        return 1;
    }
    return 0;
}
