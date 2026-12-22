#include "m2c.h"

extern s32 data_021dd05c;

s32 func_020ac098(void) {
    u32 temp_r0;

    temp_r0 = (u32) (data_021dd05c & 0xC0000000) >> 0x1E;
    if (temp_r0 != 0) {
        return temp_r0 - 1;
    }
    return -1;
}
