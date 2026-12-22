#include "m2c.h"

extern s32 data_021dd05c;

s32 func_020ac0b8(s32 arg0) {
    s32 temp_r2;
    u32 temp_r1;

    temp_r2 = (arg0 * 2) + 0x18;
    temp_r1 = (u32) (data_021dd05c & (3 << temp_r2)) >> temp_r2;
    if (temp_r1 != 0) {
        return temp_r1 - 1;
    }
    return -1;
}
