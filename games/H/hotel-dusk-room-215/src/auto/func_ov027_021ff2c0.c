#include "m2c.h"

s32 func_020258e0();
void func_ov027_021ff2c0(s8 *arg0) {
    u16 c;
    s32 v;

    M2C_FIELD(arg0, u16 *, 0x66C) = M2C_FIELD(arg0, u16 *, 0x66C) + 1;
    c                             = M2C_FIELD(arg0, u16 *, 0x66C);
    v                             = M2C_FIELD(arg0, s16 *, 0x672) >> 3;
    if (c % 2 == 0) {
        v = func_020258e0(arg0 + 0xC, v - 3, 0, 0x20);
    }
    if (M2C_FIELD(arg0, s16 *, 0xCA2) != -2) {
        v = 0;
    }
    *(s32 *) 0x04000480 = (u16) (v | (v << 5) | (v << 10));
}
