#include "m2c.h"

s32 func_0202fac0(); /* extern */
extern M2C_UNK (*data_020e42cc)();
extern M2C_UNK func_0202f6f8;

s32 func_0202fb48(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0202fac0(arg0, arg1, &func_0202f6f8, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    data_020e42cc();
    return sp0;
}
