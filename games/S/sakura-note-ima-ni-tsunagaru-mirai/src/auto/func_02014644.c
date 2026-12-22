#include "m2c.h"

s32 func_020145c0(); /* extern */
extern M2C_UNK (*data_02092e40)();
extern M2C_UNK func_0201430c;

s32 func_02014644(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_020145c0(arg0, arg1, arg2, &func_0201430c, &sp4);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    data_02092e40();
    return sp4;
}
