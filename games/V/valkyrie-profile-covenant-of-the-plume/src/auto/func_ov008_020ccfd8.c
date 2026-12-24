#include "m2c.h"

void func_ov008_020ccfd8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5, u8 arg6) {
    u16 *var_r4;
    u8 var_r5;
    u16 *var_r6;
    u8 var_r1;

    var_r4 = arg0 + 4 + (arg2 << 6) + (arg1 * 2);
    var_r5 = 0;
    while ((s32) var_r5 < arg4) {
        var_r6 = var_r4;
        var_r1 = 0;
        if (arg3 > 0) {
            do {
                var_r1 += 1;
                *var_r6 = arg5 | (arg6 << 0xC);
                var_r6  = (u16 *) ((s8 *) var_r6 + 2);
            } while ((s32) var_r1 < arg3);
        }
        var_r5 += 1;
        var_r4 = (u16 *) ((s8 *) var_r4 + 0x40);
    }
    M2C_FIELD(arg0, s8 *, 0x810) = 1;
}
