#include "m2c.h"

s32 func_0201bc60(); /* extern */
extern M2C_UNK (*data_020bb95c)();
extern M2C_UNK func_0201b9ac;

s32 func_0201bce4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_0201bc60(arg0, arg1, arg2, &func_0201b9ac, &sp4);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    data_020bb95c();
    return sp4;
}
