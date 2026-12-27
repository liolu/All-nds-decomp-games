#include "m2c.h"

s32 func_020b31d0();                                /* extern */

s32 func_020b3214(void) {
    s32 temp_r4;

    temp_r4 = func_020b31d0();
    return func_020b31d0() | (temp_r4 << 0x10);
}
