#include "m2c.h"

s32 func_02009348();                        /* extern */
M2C_UNK func_02058800(); /* extern */
M2C_UNK func_02058de0();            /* extern */

void func_02058ea8(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    s32 sp0;

    func_02058800(arg0, &sp8, &sp4, &sp0);
    func_02058de0(arg0, arg1, func_02009348(arg1 - sp0, arg2 << 0xC));
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    M2C_FIELD(arg0, s32 *, 0x218) = 0;
}
