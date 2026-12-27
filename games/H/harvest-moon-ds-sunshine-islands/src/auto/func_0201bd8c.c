#include "m2c.h"

s32 func_0201bd28();       /* extern */
extern M2C_UNK (*data_020bb95c)();
extern M2C_UNK func_0201b9ac;

s32 func_0201bd8c(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0201bd28(arg0, &func_0201b9ac, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    data_020bb95c();
    return sp0;
}
