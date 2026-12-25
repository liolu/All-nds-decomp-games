#include "m2c.h"

void func_02097804(s32 arg0, s32 arg1) {
    u16 *p;
    s32 bit;

    if ((u32) arg1 >= 0x40) {
        return;
    }
    p   = (u16 *) (arg0 + 0x32 + ((u32) arg1 >> 3) * 2);
    bit = 1 << (arg1 % 8);
    *p  = (u16) (*p | (bit & 0xFF));
}
