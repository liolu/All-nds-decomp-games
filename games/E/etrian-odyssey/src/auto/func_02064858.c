#include "m2c.h"

M2C_UNK func_0206297c(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_0206300c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_02066434(M2C_UNK);                         /* extern */
s32 func_0206b984(s32, M2C_UNK);                    /* extern */
s32 func_0206e8e4(s32, M2C_UNK);                    /* extern */

void func_02064858(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_02066434(arg2);
    if (func_0206e8e4(temp_r0, 0) != 0) {
        return;
    }
    if ((func_0206b984(temp_r0, 0xA) != 0) && (func_0206b984(temp_r0, 0xB) != 0) && (func_0206b984(temp_r0, 0xC) != 0)) {
        func_0206300c(arg0, arg1, arg2, 0, arg3);
        return;
    }
    func_0206297c(arg1, arg2, 0x1AA, 1);
}
