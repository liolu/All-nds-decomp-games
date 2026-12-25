#include "m2c.h"

void func_02097c80(s32 arg0, s32 arg1, s32 arg2) {
    s32 bit;
    u8 *p;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0x100) {
        return;
    }
    bit = 1 << (arg2 + (arg1 % 4) * 2);
    p   = (u8 *) (arg0 + 0x812 + (arg1 >> 2));
    *p  = (u8) (*p | (bit & 0xFF));
}
