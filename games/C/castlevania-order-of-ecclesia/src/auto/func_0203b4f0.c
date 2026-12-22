#include "m2c.h"

M2C_UNK func_02028d00();                      /* extern */
s32 func_02028e90();            /* extern */
s16 func_0202e4a4();           /* extern */
s32 func_0202ecb4();            /* extern */
M2C_UNK func_0202f0b0(); /* extern */

s32 func_0203b4f0(void *arg0, M2C_UNK arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 var_r5;

    if ((s32) M2C_FIELD(arg2, s16 *, 2) > 0x10) {
        var_r5 = 4;
    } else {
        var_r5 = 1;
    }
    temp_r0 = func_0202ecb4(arg2, 1, var_r5);
    if (temp_r0 == -1) {
        func_02028d00(arg0);
        return 0;
    }
    func_0202f0b0(arg2, temp_r0, 0, 0, arg4, var_r5, 1);
    if (func_02028e90(arg0, arg1, temp_r0) == 0) {
        func_02028d00(arg0);
        return 0;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s16 *, 0x86) = func_0202e4a4(arg3, 0, 0);
        M2C_FIELD(arg0, s16 *, 0x88) = (s16) M2C_FIELD(arg0, s16 *, 0x86);
    }
    return 1;
}
