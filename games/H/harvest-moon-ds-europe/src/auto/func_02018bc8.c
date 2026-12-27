#include "m2c.h"

s32 func_020bf9c0(s32);                             /* extern */
M2C_UNK func_020bfa38(s32);                         /* extern */
s32 func_020bfaa0(s32);                             /* extern */
M2C_UNK func_02125e88(M2C_UNK, M2C_UNK, s32, s32);  /* extern */
M2C_UNK func_02125eac(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02139ea8(s32, s32, M2C_UNK);           /* extern */

void func_02018bc8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 temp_r5;

    func_02125eac(arg1, arg2, arg3, arg4, arg5);
    temp_r5 = func_020bf9c0(arg5) + (arg4 << 5);
    func_02139ea8(func_020bfaa0(arg5) + (arg4 << 5), temp_r5, 0x20);
    func_020bfa38(arg5);
    func_02125e88(arg1, arg3, arg4, arg0 + 4);
}
