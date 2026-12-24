/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d1e28(void *arg0) {
    s32 var_r3;
    u32 var_r4;
    s32 var_r5;
    void *var_r6;

    var_r3 = -1;
    var_r4 = -1U >> 0x11;
    var_r5 = 0;
    var_r6 = arg0;
    do {
        if (M2C_FIELD(var_r6, u8 *, 9) != 0) {
            if ((s32) M2C_FIELD(var_r6, s16 *, 0xC) < (s32) var_r4) {
                var_r4 = (u32) M2C_FIELD(var_r6, s16 *, 0xC);
                var_r3 = var_r5;
            }
        }
        var_r5 += 1;
        var_r6 += 0x10;
    } while (var_r5 < 0x19);
    if (var_r3 != -1) {
        M2C_FIELD((arg0 + (var_r3 * 0x10)), s8 *, 9) = 0;
        return 1;
    }
    return 0;
}
