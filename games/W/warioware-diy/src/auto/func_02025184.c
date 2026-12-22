/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_ov030_02216c60();                          /* extern */

s32 func_02025184(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xFDD) == 0) {
        return 0;
    }
    if (func_ov030_02216c60() != 0) {
        return 1;
    }
    return 0;
}
