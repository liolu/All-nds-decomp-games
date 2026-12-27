#include "m2c.h"

s32 func_0203e5dc();                        /* extern */
M2C_UNK func_0203f76c();                /* extern */
s32 func_0204ed14();                         /* extern */
M2C_UNK func_02077dec(); /* extern */
s32 func_020788d4();                         /* extern */
extern s32 data_020f57c8;

void func_0203ef18(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s8 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0204ed14(arg1);
    if (func_0203e5dc(data_020f57c8, temp_r0) != 0) {
        func_0203f76c(arg0, temp_r0);
    }
    temp_r0_2 = func_020788d4(0x90);
    if (temp_r0_2 == 0) {
        return;
    }
    func_02077dec(temp_r0_2, arg1, arg2, arg3, (s32) arg4);
}
