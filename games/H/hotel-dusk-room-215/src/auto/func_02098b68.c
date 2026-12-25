#include "m2c.h"

s32 func_02098b68(s32 arg0, s16 arg1, s32 arg2) {
    u8 bit;
    s32 row;

    row = arg0 + arg1 * 0xB;
    bit = (u8) ((M2C_FIELD(row + (arg2 / 8), u8 *, 0x13E4) >> (arg2 % 8)) & 1);
    return bit != 0;
}
