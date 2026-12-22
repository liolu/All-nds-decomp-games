#include "m2c.h"

s32 func_02008378();                                /* extern */
s32 func_020083b4();                                /* extern */

s32 func_020083f0(void) {
    s32 temp_r4;

    temp_r4 = func_02008378();
    return (0x100 - temp_r4) - func_020083b4();
}
