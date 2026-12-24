#include "m2c.h"

s32 func_02036cec(s32, u16);                        /* extern */
s32 func_02039438(u8);                              /* extern */
s32 func_0206209c(M2C_UNK, M2C_UNK);                /* extern */

s32 func_0206e4e4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    u32 temp_r1;

    if (arg0 == NULL) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, u32 *, 0);
    if ((u8) (temp_r1 >> 0x10) == 1) {
        temp_r0_2 = func_02039438((u8) (u16) temp_r1);
        if (temp_r0_2 == 0) {
            var_r0 = 0;
        } else {
            var_r0 = temp_r0_2 + 0x34;
        }
        return var_r0;
    }
    temp_r0 = func_0206209c(1, 0);
    if (temp_r0 == 0) {
        return 0;
    }
    return func_02036cec(temp_r0, M2C_FIELD(arg0, u16 *, 0x284));
}
