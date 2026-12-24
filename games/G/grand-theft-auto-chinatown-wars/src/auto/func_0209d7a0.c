/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209d7a0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 temp_r4;

    var_r0 = -1;
    var_r1 = -1;
    var_r2 = 0;
    var_r3 = arg0;
    do {
        temp_r4 = *(M2C_UNK *) var_r3;
        if (arg1 == temp_r4) {
            var_r0 = var_r2;
        }
        if ((var_r1 == -1) && (temp_r4 == -1)) {
            var_r1 = var_r2;
        }
        var_r2 += 1;
        var_r3 += 4;
    } while (var_r2 < 6);
    if (var_r0 == -1) {
        temp_r0                                  = var_r1 * 4;
        *(s32 *) ((s8 *) arg0 + temp_r0)         = arg1;
        M2C_FIELD((arg0 + temp_r0), s32 *, 0x18) = arg2;
        return;
    }
    if (arg2 == 0) {
        temp_r0_2                                  = var_r0 * 4;
        *(s32 *) ((s8 *) arg0 + temp_r0_2)         = -1;
        M2C_FIELD((arg0 + temp_r0_2), s32 *, 0x18) = arg2;
        return;
    }
    M2C_FIELD((arg0 + (var_r0 * 4)), s32 *, 0x18) = arg2;
}
