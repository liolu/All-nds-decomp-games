#include "m2c.h"

M2C_UNK func_0202280c();                            /* extern */
s32 func_02022c10();       /* extern */
extern M2C_UNK func_0202284c;

s32 func_02022c64(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02022c10(arg0, &func_0202284c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0202280c();
    return sp0;
}
