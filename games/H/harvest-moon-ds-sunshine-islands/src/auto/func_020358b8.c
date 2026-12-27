#include "m2c.h"

s32 func_02035874();                                /* extern */

s32 func_020358b8(void) {
    s32 temp_r4;

    temp_r4 = func_02035874();
    return func_02035874() | (temp_r4 << 0x10);
}
