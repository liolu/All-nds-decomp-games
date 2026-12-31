#include "m2c.h"

s32 func_02073d70(void *arg0, s32 arg1) {
    s32 var_r0;
    u16 *var_r3;

    var_r3 = M2C_FIELD(arg0, u16 **, 0x2F0);
    if (var_r3 != 0) {
        var_r0 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x2F4) > 0) {
            do {
                if (arg1 == *var_r3) {
                    return var_r0;
                }
                var_r0 += 1;
                var_r3 = (u16 *) ((s8 *) var_r3 + 0x18);
            } while (var_r0 < M2C_FIELD(arg0, s32 *, 0x2F4));
        }
    }
    return 0;
}
