#include "m2c.h"

M2C_UNK func_02039ce4(M2C_UNK, M2C_UNK, s32);
M2C_UNK func_0204ba78(s32, M2C_UNK);
extern s32 data_020692cc;
extern M2C_UNK data_0206e6b4;
extern s32 data_0206e9f4;

void func_02006b88(M2C_UNK arg0, s32 arg1) {
    s32 var_r5;

    var_r5 = arg1;
    if ((data_020692cc == 4) && (M2C_FIELD(&data_0206e6b4, u8 *, 0x16) != 0)) {
        var_r5 = 0 - var_r5;
    }
    func_0204ba78(data_0206e9f4 + 0x94, arg0);
    func_02039ce4(arg0, arg0, var_r5);
}
