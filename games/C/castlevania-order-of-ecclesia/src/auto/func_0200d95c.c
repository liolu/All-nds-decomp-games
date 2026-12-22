#include "m2c.h"

M2C_UNK func_0200d4e8();                            /* extern */
s32 func_0200d8e0(); /* extern */
extern M2C_UNK func_0200d528;

s32 func_0200d95c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200d8e0(arg0, arg1, &func_0200d528, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200d4e8();
    return sp0;
}
