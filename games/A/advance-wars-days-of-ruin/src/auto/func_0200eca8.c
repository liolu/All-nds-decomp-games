#include "m2c.h"

M2C_UNK func_0200e270();                            /* extern */
s32 func_0200ec60();       /* extern */
extern M2C_UNK func_0200e2b0;

s32 func_0200eca8(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200ec60(arg0, &func_0200e2b0, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200e270();
    return sp0;
}
