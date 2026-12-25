#include "m2c.h"

s32 func_020977cc(s32 arg0, s32 arg1) {
    u8 bit;

    if ((u32) arg1 >= 0x40) {
        return arg0;
    }
    bit = (u8) ((M2C_FIELD(arg0 + ((u32) arg1 >> 3) * 2, u16 *, 0x32) >> (arg1 % 8)) & 1);
    return bit != 0;
}
