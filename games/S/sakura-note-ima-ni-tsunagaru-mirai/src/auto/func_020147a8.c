#include "m2c.h"

s32 func_02014720(); /* extern */
extern M2C_UNK (*data_02092e40)();
extern M2C_UNK func_0201430c;

s32 func_020147a8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02014720(arg0, arg1, &func_0201430c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    data_02092e40();
    return sp0;
}
