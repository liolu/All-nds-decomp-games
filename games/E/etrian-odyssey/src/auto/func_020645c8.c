#include "m2c.h"

s32 func_0206463c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_02066434(M2C_UNK);                         /* extern */
M2C_UNK func_0206b0c4(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0206e8e4(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020b0470(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_020645c8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02066434(arg1);
    if (func_0206e8e4(func_02066434(arg2), 0) != 0) {
        return;
    }
    if (func_0206463c(arg0, arg1, arg2, 1) != 0) {
        func_020b0470(arg1, arg2, 0);
    }
    func_0206b0c4(func_02066434(arg1), 0, 1);
}
