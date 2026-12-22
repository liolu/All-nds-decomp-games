#include "m2c.h"

M2C_UNK func_02024f40();        /* extern */
M2C_UNK func_02024f60();        /* extern */
M2C_UNK func_02024f88();                 /* extern */
M2C_UNK func_02027e38();                            /* extern */
s32 func_0203979c();                         /* extern */
s32 func_020397e4();                         /* extern */
void *func_02039898();                              /* extern */

s32 func_02039ef0(void) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r0;

    temp_r0 = func_02039898();
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r0_2                    = func_0203979c(0x10);
    M2C_FIELD(temp_r0, s32 *, 8) = temp_r0_2;
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0_3                      = func_0203979c(0x40);
    M2C_FIELD(temp_r0, s32 *, 0xC) = temp_r0_3;
    if (temp_r0_3 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0x1C) = func_020397e4(0x40);
    func_02024f60(M2C_FIELD(temp_r0, s32 *, 0xC), temp_r0 + 8, 1);
    func_02024f40(M2C_FIELD(temp_r0, s32 *, 8), temp_r0 + 8, 1);
    func_02024f88(temp_r0 + 8, M2C_FIELD(temp_r0, s32 *, 4));
    func_02027e38();
    return 1;
}
