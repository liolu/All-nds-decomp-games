#include "m2c.h"

s32 func_0205dc40();                                /* extern */
M2C_UNK func_0205dde0();                /* extern */

s32 func_0205db34(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0205dc40();
    if (temp_r0 >= 0) {
        func_0205dde0(temp_r0, arg0);
    }
    return temp_r0;
}
