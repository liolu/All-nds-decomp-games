#include "m2c.h"
s32 func_02098038(s32 arg0, s32 arg1, s32 arg2) {
    s32 row;
    s32 idx;
    s32 bits;
    u8 bit;
    if ((arg2 < 0) || (arg2 >= 0x100) || (arg1 < 0) || (arg1 >= 0x2F)) {
        return 0;
    }
    row  = arg0 + (arg1 << 5);
    idx  = arg2 + ((u32) (arg2 >> 2) >> 0x1D);
    bits = M2C_FIELD((row + (idx >> 3)), u8 *, 0xD15);
    bit  = (bits >> (arg2 % 8)) & 1;
    return bit != 0;
}
