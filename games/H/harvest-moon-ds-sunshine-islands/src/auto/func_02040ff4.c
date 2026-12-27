#include "m2c.h"

M2C_UNK func_0203375c();           /* extern */
s32 func_020908b8();                         /* extern */
extern s32 data_020f57c0;

void func_02040ff4(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = data_020f57c0;
    func_0203375c(temp_r4, arg0, arg2 * func_020908b8(arg1));
}
