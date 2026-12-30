#include "m2c.h"

s32 func_020bf258();                       /* extern */
M2C_UNK func_020bf3a0(); /* extern */

s32 func_01ff8100(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r4;

    func_020bf3a0(arg0, arg1, sp18);
    temp_r4 = func_020bf258(sp18);
    func_020bf3a0(arg0, arg2, spC);
    if (func_020bf258(spC) > temp_r4) {
        return 0;
    }
    func_020bf3a0(arg1, arg2, sp0);
    if (func_020bf258(sp0) <= temp_r4) {
        return 1;
    }
    return 0;
}
