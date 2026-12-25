#include "m2c.h"

void func_02097840(s32 arg0, s32 arg1) {
    u16 *p;
    s32 val;
    s32 mask;

    if ((u32) arg1 >= 0x40) {
        return;
    }
    p    = (u16 *) (arg0 + 0x32 + ((u32) arg1 >> 3) * 2);
    mask = (1 << (arg1 % 8)) ^ 0xFF;
    val  = *p;
    *p   = (u16) (val & (mask & 0xFF));
}
