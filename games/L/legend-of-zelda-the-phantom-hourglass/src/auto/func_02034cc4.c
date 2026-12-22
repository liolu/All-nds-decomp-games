#include "m2c.h"

M2C_UNK func_02034698(); /* extern */
M2C_UNK func_02034710(); /* extern */
M2C_UNK func_02034984(); /* extern */

void func_02034cc4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;

    sp10 = 0;
    spC  = 0;
    func_02034710(arg2, arg4, arg5, &sp10, &spC);
    sp8 = 0;
    sp4 = 0;
    func_02034698(arg2, arg3, &sp8, &sp4);
    func_02034984(arg0, arg1, arg6 + (sp8 + sp10), arg7 + (sp4 + spC), arg8);
}
