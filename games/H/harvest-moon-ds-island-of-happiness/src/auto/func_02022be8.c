#include "m2c.h"

M2C_UNK func_0202280c();                            /* extern */
s32 func_02022b88(); /* extern */
extern M2C_UNK func_0202284c;

s32 func_02022be8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02022b88(arg0, arg1, &func_0202284c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0202280c();
    return sp0;
}
