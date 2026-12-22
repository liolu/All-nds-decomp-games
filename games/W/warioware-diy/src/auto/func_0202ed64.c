/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02030b08();                                /* extern */

s32 func_0202ed64(s32 arg0, s32 arg1) {
    if (func_02030b08() != 0) {
        return 0;
    }
    M2C_FIELD((arg0 + arg1), s8 *, 0xF680) = 0;
    return 1;
}
