#include "m2c.h"

s32 func_020c7438(s32 arg0) {
    u32 temp_r0;

    temp_r0 = 0x20 - arg0;
    return ((s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1) * 8;
}
