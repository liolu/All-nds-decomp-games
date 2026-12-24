#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
s32 func_02051078();                                /* extern */

s32 func_020a087c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02051078();
    if (arg1 >= 8) {
        func_02006c74();
        return 0;
    }
    return temp_r0 + 0x41B0 + (arg1 * 0x3F);
}
