#include "m2c.h"

M2C_UNK func_02013258(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_020997e0(M2C_UNK);                         /* extern */

void func_02013f58(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_020997e0(0x1DC);
    if (temp_r0 == 0) {
        return;
    }
    func_02013258(temp_r0, arg0, arg1, arg2);
}
