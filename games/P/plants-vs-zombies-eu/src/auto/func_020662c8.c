/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9220();                             /* extern */
s32 func_01ff98a8();                                /* extern */
M2C_UNK func_01ffa084();                    /* extern */
extern M2C_UNK data_020e4ae8;

s32 func_020662c8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x5D68);
    if (temp_r0 & 0x20) {
        var_r2 = 0;
        if (arg1 < 5) {
            var_r2 = (5 - arg1) * 0x14;
        }
        func_01ffa084(func_01ff9220(var_r2 + ((arg2 * 0x55) + 0x50)), 0x41200000);
        var_r0 = func_01ff98a8();
    } else if (temp_r0 & 4) {
        var_r0 = (arg2 * 0x55) + 0x50;
    } else {
        var_r0 = (arg2 * 0x64) + 0x50;
    }
    if (arg1 == -1) {
        return var_r0;
    }
    if (M2C_FIELD(((arg1 * 0x18) + (s32) arg0 + (arg2 * 4)), s32 *, 0x700) == 4) {
        var_r0 -= M2C_FIELD(&data_020e4ae8, s32 *, 0x1C);
    }
    return var_r0;
}
