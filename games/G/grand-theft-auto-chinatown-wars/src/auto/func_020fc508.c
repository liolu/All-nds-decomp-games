/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02142570();
s32 func_020fc508(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_r1;
    s32 var_r4;
    s32 var_r5;

    temp_r1 = M2C_FIELD(arg0, s16 *, 8);
    var_r5  = arg2;
    if (var_r5 >= (s32) temp_r1) {
        return -1;
    }
    if (var_r5 < (s32) temp_r1) {
        var_r4 = var_r5 * 0x10;
        do {
            if (func_02142570(arg1, M2C_FIELD(arg0, s32 *, 4) + var_r4) == 0) {
                return var_r5;
            }
            var_r5 += 1;
            var_r4 += 0x10;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s16 *, 8));
    }
    return -1;
}
