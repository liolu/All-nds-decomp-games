#include "m2c.h"

s32 func_02097e28(s32 arg0, s32 arg1) {
    u8 bit;

    bit = (u8) ((M2C_FIELD(arg0 + arg1 / 8, u8 *, 0x852) >> (arg1 % 8)) & 1);
    return bit != 0;
}
