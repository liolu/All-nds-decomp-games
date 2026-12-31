#include "m2c.h"

s32 func_0203cf30(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    void *var_r4;

    var_r0 = 0;
    do {
        if (arg2 == 0) {
            var_r4 = ((void *) ((s8 *) arg0 + 0x335C + (arg1 << 8) + var_r0 * 0x10));
        } else {
            var_r4 = ((void *) ((s8 *) arg0 + 0x365C + (arg1 << 8) + var_r0 * 0x10));
        }
        if (((s32) M2C_FIELD(var_r4, s32 *, 0) >= 0) && (M2C_FIELD(var_r4, u16 *, 0xC) == arg3)) {
            return var_r0;
        }
        var_r0 += 1;
    } while (var_r0 < 0x10);
    return -1;
}
