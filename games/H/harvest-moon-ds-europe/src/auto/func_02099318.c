#include "m2c.h"

s32 func_02099280();                                /* extern */
s32 func_020992b0(M2C_UNK);                         /* extern */
M2C_UNK func_02099354(M2C_UNK, s32, s32);           /* extern */

void func_02099318(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02099280();
    func_02099354(arg0, temp_r4, arg1 + func_020992b0(arg0));
    func_020992b0(arg0);
}
