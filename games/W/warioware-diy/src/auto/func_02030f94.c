/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02030964();                                /* extern */

s32 func_02030f94(s32 arg0, s32 arg1) {
    s32 temp_r3;

    if (func_02030964() == 0) {
        return 0;
    }
    temp_r3                                   = arg1 * 0x88;
    M2C_FIELD((arg0 + temp_r3), s8 *, 0xB118) = 0;
    return arg0 + 0xB106 + temp_r3;
}
