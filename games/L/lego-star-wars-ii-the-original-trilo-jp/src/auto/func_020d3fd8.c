/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d3c84();                            /* extern */
s32 func_020d3f6c(); /* extern */
extern M2C_UNK func_020d3cc4;

s32 func_020d3fd8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020d3f6c(arg0, arg1, &func_020d3cc4, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020d3c84();
    return sp0;
}
