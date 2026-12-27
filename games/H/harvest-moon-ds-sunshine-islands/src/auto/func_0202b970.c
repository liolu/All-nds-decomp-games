#include "m2c.h"

M2C_UNK func_0202b824(); /* extern */
s32 func_0204449c();                /* extern */

void func_0202b970(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, u8 arg6) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = func_0204449c(0, arg0);
    temp_r5 = func_0204449c(1, arg1);
    temp_r4 = func_0204449c(2, arg2);
    func_0202b824(temp_r6, temp_r5, temp_r4, func_0204449c(3, arg3), (s32) (s16) arg4, (s32) (s16) arg5, (s32) arg6);
}
