#include "m2c.h"

M2C_UNK func_0207ce98(); /* extern */
s32 func_020c00e0();                        /* extern */
extern M2C_UNK data_020f0b58;

s32 func_020c9a38(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 var_r7;

    if (M2C_FIELD(&data_020f0b58, s32 *, 0xAA4) & 0x1000) {
        var_r7 = 1;
    } else {
        var_r7 = 0;
    }
    if (((var_r7 != 0) && (func_020c00e0(arg0 + 0x54, (arg1 * 0xC) + arg4 + 4) == 0)) || (var_r7 == 0)) {
        func_0207ce98(M2C_FIELD(arg0, s32 *, 0x80), arg2, arg3, 0);
        return 1;
    }
    return 0;
}
