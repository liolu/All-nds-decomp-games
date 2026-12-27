#include "m2c.h"

s32 func_02021efc();                        /* extern */
s32 func_02059620();                          /* extern */
s32 func_02059628();                          /* extern */
M2C_UNK func_02078e24();                            /* extern */
s32 func_020792dc();                                /* extern */
M2C_UNK func_0207a71c();                      /* extern */
s32 func_0207a780();                          /* extern */
s32 func_020804ec(); /* extern */
s32 func_02080b80();                             /* extern */

void func_0207a4bc(void *arg0, void *arg1) {
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r8;

    if (func_0207a780(arg1) == 0) {
        func_0207a71c(arg0);
        M2C_FIELD(arg0, u8 *, 0x20) = (u8) M2C_FIELD(arg1, u8 *, 0x20);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        temp_r6 = func_02080b80();
        if (func_02021efc(temp_r6, func_02080b80(M2C_FIELD(arg1, s32 *, 0x14))) == 0) {
            return;
        }
    }
    func_0207a71c(arg0);
    func_02078e24();
    temp_r8                      = func_020792dc();
    temp_r7                      = func_02080b80(M2C_FIELD(arg1, s32 *, 0x14));
    temp_r6_2                    = func_02059620(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = func_020804ec(temp_r8, temp_r7, temp_r6_2 + 4, func_02059628(arg0), 3, 4, 1);
    M2C_FIELD(arg0, u8 *, 0x20)  = 2U;
    M2C_FIELD(arg0, u8 *, 0x1D)  = (u8) M2C_FIELD(arg1, u8 *, 0x1D);
    M2C_FIELD(arg0, u8 *, 0x1E)  = (u8) M2C_FIELD(arg1, u8 *, 0x1E);
    M2C_FIELD(arg0, u8 *, 0x1F)  = (u8) M2C_FIELD(arg1, u8 *, 0x1F);
}
