#include "m2c.h"

s32 func_020714fc(); /* extern */
M2C_UNK func_020720d8();                            /* extern */

s32 func_02072098(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020714fc(arg0, arg1, 0xF, 8, 1);
    if (temp_r0 == 0) {
        func_020720d8();
    }
    return temp_r0;
}
