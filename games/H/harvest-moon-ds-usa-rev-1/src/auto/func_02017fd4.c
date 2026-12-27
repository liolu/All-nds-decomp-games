#include "m2c.h"

s32 func_020ca89c(s32);                             /* extern */
M2C_UNK func_020ca914(s32);                         /* extern */
s32 func_020ca97c(s32);                             /* extern */
M2C_UNK func_02130e68(M2C_UNK, M2C_UNK, s32, s32);  /* extern */
M2C_UNK func_02130e8c(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02144478(s32, s32, M2C_UNK);           /* extern */

void func_02017fd4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 temp_r5;

    func_02130e8c(arg1, arg2, arg3, arg4, arg5);
    temp_r5 = func_020ca89c(arg5) + (arg4 << 5);
    func_02144478(func_020ca97c(arg5) + (arg4 << 5), temp_r5, 0x20);
    func_020ca914(arg5);
    func_02130e68(arg1, arg3, arg4, arg0 + 4);
}
