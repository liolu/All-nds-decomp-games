#include "m2c.h"

M2C_UNK func_02004270(s32, s32, s32 *, M2C_UNK);    /* extern */
s32 func_02014308(s32);                             /* extern */
s32 func_020a465c(M2C_UNK);                         /* extern */
s32 func_020a4308(M2C_UNK);                         /* extern */
s32 func_020c1560(M2C_UNK);                         /* extern */
M2C_UNK func_020c5eb8(s32);                         /* extern */
M2C_UNK func_020c5e2c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020c5ddc(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020c5d5c();                            /* extern */
s32 func_0212202c(s32);                             /* extern */
M2C_UNK func_02137008(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_02082ff0(void *arg0, s32 arg1) {
    s32 sp14[5];
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x71A5) != 1) {
        return;
    }
    if (func_020c1560(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x71A6) != 0) {
        if ((func_020a4308(0xB5) >= 0x32) && (func_020a465c(0x70) == 0)) {
            func_02137008(arg1 + 8, 0x70, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a4308(0xB5) >= 0x64) && (func_020a465c(0x71) == 0)) {
            func_02137008(arg1 + 8, 0x71, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a4308(0xB5) >= 0x12C) && (func_020a465c(0x72) == 0)) {
            func_02137008(arg1 + 8, 0x72, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a4308(0xB5) >= 0x1F4) && (func_020a465c(0x73) == 0)) {
            func_02137008(arg1 + 8, 0x73, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    sp14[0] = 0;
    func_02004270(M2C_FIELD(arg0, s32 *, 8), func_02014308(M2C_FIELD(arg0, s32 *, 0x71A8)), sp14, 0);
    temp_r4 = func_0212202c(arg1);
    func_020c5ddc(0, 0);
    func_020c5d5c();
    func_020c5eb8(temp_r4);
    func_020c5e2c(temp_r4, 0);
}
