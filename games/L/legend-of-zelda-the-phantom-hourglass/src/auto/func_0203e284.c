#include "m2c.h"

s32 func_020332e4();                                /* extern */
M2C_UNK func_0203dc10();            /* extern */

s32 func_0203e284(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020332e4();
    if (temp_r0 != 0) {
        func_0203dc10(arg0, 1);
    }
    return temp_r0;
}
