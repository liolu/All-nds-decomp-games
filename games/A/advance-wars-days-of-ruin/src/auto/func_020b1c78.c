#include "m2c.h"

s32 func_020b1c60();                                /* extern */
M2C_UNK func_020b204c();                            /* extern */

s32 func_020b1c78(void) {
    s32 temp_r4;

    temp_r4 = func_020b1c60();
    func_020b204c();
    return temp_r4;
}
