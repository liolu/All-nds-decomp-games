#include "m2c.h"

s32 func_0206d048();                                /* extern */
M2C_UNK func_0206d170();       /* extern */

s32 func_0206cf2c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0206d048();
    if (temp_r0 != -1) {
        func_0206d170(arg0, temp_r0, arg1);
    }
    return temp_r0;
}
