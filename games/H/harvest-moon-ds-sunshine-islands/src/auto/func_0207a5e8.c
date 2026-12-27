#include "m2c.h"

s32 func_02021efc();              /* extern */
s32 func_02059620();                          /* extern */
s32 func_02059628();                          /* extern */
M2C_UNK func_02078e24();                            /* extern */
s32 func_020792dc();                                /* extern */
M2C_UNK func_0207a71c();                            /* extern */
s32 func_020804ec(); /* extern */
extern M2C_UNK data_020c3a94;

void func_0207a5e8(void *arg0, M2C_UNK arg1, s8 arg2, s8 arg3) {
    s32 temp_r5;
    s32 temp_r6;

    func_0207a71c();
    if (func_02021efc(&data_020c3a94, arg1) == 0) {
        M2C_FIELD(arg0, s8 *, 0x20) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x20) = 2;
    M2C_FIELD(arg0, s8 *, 0x1D) = arg2;
    M2C_FIELD(arg0, s8 *, 0x1E) = arg3;
    func_02078e24();
    temp_r6                      = func_020792dc();
    temp_r5                      = func_02059620(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = func_020804ec(temp_r6, arg1, temp_r5 + 4, func_02059628(arg0), 3, 4, 1);
}
