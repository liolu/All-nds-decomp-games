#include "m2c.h"

s32 func_0203cf90(s32 arg0, s32 arg1, s32 arg2) {
    s32 *var_r3;
    s32 var_r0;

    var_r0 = 0;
    do {
        if (arg2 == 0) {
            var_r3 = ((s32 *) ((s8 *) arg0 + 0x335C + (arg1 << 8) + var_r0 * 0x10));
        } else {
            var_r3 = ((s32 *) ((s8 *) arg0 + 0x365C + (arg1 << 8) + var_r0 * 0x10));
        }
        if (*var_r3 == -1) {
            return var_r0;
        }
        var_r0 += 1;
    } while (var_r0 < 0x10);
    return -1;
}
