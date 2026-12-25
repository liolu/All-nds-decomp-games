#include "m2c.h"

s32 func_02097cc4(s32 arg0, s32 arg1, s32 arg2) {
    u8 bit;

    if (arg1 < 0 || arg1 >= 0x100) {
        return 0;
    }
    bit = (u8) ((M2C_FIELD(arg0 + (arg1 >> 2), u8 *, 0x812) >> (arg2 + (arg1 % 4) * 2)) & 1);
    return bit != 0;
}
