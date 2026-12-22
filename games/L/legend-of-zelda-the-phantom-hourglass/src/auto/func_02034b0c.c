#include "m2c.h"

M2C_UNK func_02034698(); /* extern */
M2C_UNK func_02034a1c();      /* extern */

void func_02034b0c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp4;
    s32 sp0;

    func_02034698(arg1, arg2, &sp4, &sp0);
    func_02034a1c(arg0, sp4 + arg3, sp0 + arg4, arg5);
}
