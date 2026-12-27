#include "m2c.h"

u32 func_ov004_0215b2dc();                          /* extern */

s32 func_ov004_0215b2c4(void) {
    if (func_ov004_0215b2dc() < 0x19U) {
        return 1;
    }
    return 0;
}
