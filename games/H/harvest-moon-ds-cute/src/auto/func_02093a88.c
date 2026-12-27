#include "m2c.h"

s32 func_02093344(M2C_UNK);                         /* extern */
M2C_UNK func_02093704();                            /* extern */

void func_02093a88(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    if (arg0 != 0x100) {
        return;
    }
    temp_r4 = func_02093344(arg1);
    if (temp_r4 == func_02093344(arg2)) {
        return;
    }
    func_02093704();
}
