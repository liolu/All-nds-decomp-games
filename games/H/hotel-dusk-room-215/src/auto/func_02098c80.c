#include "m2c.h"

s32 func_02098c80(s32 arg0, s32 arg1, s32 arg2) {
    u8 bit;
    s32 row;

    if (arg2 < 0 || arg2 >= 0x100 || arg1 < 0 || arg1 >= 0x2F) {
        return 0;
    }
    row = arg0 + (arg1 << 5);
    bit = (u8) ((M2C_FIELD(row + (arg2 / 8), u8 *, 0x14CC) >> (arg2 % 8)) & 1);
    return bit != 0;
}
