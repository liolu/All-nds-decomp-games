/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9220();                             /* extern */
s32 func_01ff98a8();                                /* extern */
M2C_UNK func_01ffa084();                    /* extern */
s32 func_02065b00();                          /* extern */
s32 func_02065b1c();                          /* extern */
s32 func_020b0af0();                             /* extern */
extern M2C_UNK data_020e4ae8;

s32 func_020661e8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0xB8);
    if ((M2C_FIELD(temp_r3, s32 *, 0x658) == 0x2B) && ((u32) (M2C_FIELD(arg0, s32 *, 0x5AE4) - 6) <= 2U)) {
        return func_020b0af0(M2C_FIELD(temp_r3, s32 *, 0x678));
    }
    if (func_02065b00(arg0) != 0) {
        var_r2 = 0;
        if (arg1 < 5) {
            var_r2 = (5 - arg1) * 0x14;
        }
        func_01ffa084(func_01ff9220(var_r2 + ((arg2 * 0x55) + 0x50)), 0x41200000);
        var_r0 = func_01ff98a8();
    } else if (func_02065b1c(arg0) != 0) {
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
