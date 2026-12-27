#include "m2c.h"

s32 func_020c066c();                                /* extern */

s32 func_020c06b0(void) {
    s32 temp_r4;

    temp_r4 = func_020c066c();
    return func_020c066c() | (temp_r4 << 0x10);
}
