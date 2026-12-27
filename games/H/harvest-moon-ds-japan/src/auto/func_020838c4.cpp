#include "m2c.h"

extern "C" {

M2C_UNK func_02004270(...);    /* extern */
s32 func_02014308(...);                             /* extern */
s32 func_020a465c(...);                         /* extern */
s32 func_020a4308(...);                         /* extern */
s32 func_020c1560(...);                         /* extern */
M2C_UNK func_020c5eb8(...);                         /* extern */
M2C_UNK func_020c5e2c(...);                /* extern */
M2C_UNK func_020c5ddc(...);            /* extern */
M2C_UNK func_020c5d5c(...);                            /* extern */
s32 func_0212202c(...);                             /* extern */
M2C_UNK func_02137008(...); /* extern */

void func_020838c4(s8 *arg0, s32 arg1) {
    struct {
        s32 a;
        s32 pad[4];
    } sp14;
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x951E) != 1) {
        return;
    }
    if (func_020c1560(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x951F) != 0) {
        if ((func_020a4308(0xB8) >= 0x64) && (func_020a465c(0x7E) == 0)) {
            func_02137008(arg1 + 8, 0x7E, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a4308(0xB8) >= 0x12C) && (func_020a465c(0x7F) == 0)) {
            func_02137008(arg1 + 8, 0x7F, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_020a4308(0xB8) >= 0x2BC) && (func_020a465c(0x80) == 0)) {
            func_02137008(arg1 + 8, 0x80, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    sp14.a = 0;
    func_02004270(M2C_FIELD(arg0, s32 *, 8), func_02014308(M2C_FIELD(arg0, s32 *, 0x9520)), &sp14.a, 0);
    temp_r4 = func_0212202c(arg1);
    func_020c5ddc(0, 0);
    func_020c5d5c();
    func_020c5eb8(temp_r4);
    func_020c5e2c(temp_r4, 0);
}
}
