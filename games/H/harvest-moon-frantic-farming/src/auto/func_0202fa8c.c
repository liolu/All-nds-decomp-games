#include "m2c.h"

s32 func_0202fa28();       /* extern */
extern M2C_UNK (*data_020e42cc)();
extern M2C_UNK func_0202f6f8;

s32 func_0202fa8c(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0202fa28(arg0, &func_0202f6f8, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    data_020e42cc();
    return sp0;
}
