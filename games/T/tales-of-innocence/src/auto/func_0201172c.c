/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02011700();                    /* extern */
M2C_UNK func_02046854();               /* extern */

s32 func_0201172c(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = arg1 * arg2;
    temp_r0 = func_02011700(arg0, temp_r5);
    func_02046854(0, temp_r0, temp_r5);
    return temp_r0;
}
