#include "m2c.h"

s32 func_0201bdc0(); /* extern */
extern M2C_UNK (*data_020bb95c)();
extern M2C_UNK func_0201b9ac;

s32 func_0201be48(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0201bdc0(arg0, arg1, &func_0201b9ac, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    data_020bb95c();
    return sp0;
}
