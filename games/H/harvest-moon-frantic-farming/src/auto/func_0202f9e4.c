#include "m2c.h"

s32 func_0202f97c(); /* extern */
extern M2C_UNK (*data_020e42cc)();
extern M2C_UNK func_0202f6f8;

s32 func_0202f9e4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_0202f97c(arg0, arg1, arg2, &func_0202f6f8, &sp4);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    data_020e42cc();
    return sp4;
}
