#include "m2c.h"

s32 func_020ca02c();       /* extern */
extern M2C_UNK (*data_02150ba0)();
extern M2C_UNK func_020c9cb0;

s32 func_020ca090(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020ca02c(arg0, &func_020c9cb0, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    data_02150ba0();
    return sp0;
}
