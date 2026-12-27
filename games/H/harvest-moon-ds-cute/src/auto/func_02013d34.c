#include "m2c.h"

s32 func_020b2524(s32);                             /* extern */
M2C_UNK func_020b259c(s32);                         /* extern */
s32 func_020b2604(s32);                             /* extern */
M2C_UNK func_02119cc4(M2C_UNK, M2C_UNK, s32, s32);  /* extern */
M2C_UNK func_02119ce8(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0212d958(s32, s32, M2C_UNK);           /* extern */

void func_02013d34(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 temp_r5;

    func_02119ce8(arg1, arg2, arg3, arg4, arg5);
    temp_r5 = func_020b2524(arg5) + (arg4 << 5);
    func_0212d958(func_020b2604(arg5) + (arg4 << 5), temp_r5, 0x20);
    func_020b259c(arg5);
    func_02119cc4(arg1, arg3, arg4, arg0 + 4);
}
