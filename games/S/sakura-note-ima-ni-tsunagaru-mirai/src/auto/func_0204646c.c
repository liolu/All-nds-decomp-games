#include "m2c.h"

s32 func_020410d4();
s32 func_0202d6b0();                /* extern */
extern M2C_UNK data_02096344;

s32 func_0204646c(s32 arg0, s32 arg1) {
    s32 var_r0;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xE8) = 1;
        var_r0 = func_0202d6b0(0x12C, -4);
        if (var_r0 != 0) {
            var_r0 = func_020410d4(var_r0, &data_02096344, M2C_FIELD(arg0, s32 *, 0xAC), 0, 2, /* extra? */ arg1, /* extra? */ arg1, /* extra? */ 0);
        }
        return M2C_FIELD(var_r0, s32 *, 0x11C);
    }
    return -1;
}
