#include "m2c.h"

s32 func_020300dc();

s32 func_0203012c(void) {
    s32 temp_r4;

    temp_r4 = func_020300dc();
    return func_020300dc() | (temp_r4 << 0x10);
}
