/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02055888();
void func_020668dc();
s32 func_02066b44(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp3C[4];
    s32 sp2C[4];
    s32 sp1C[4];
    s32 spC[4];
    s32 sp8;

    sp8                        = arg3;
    (*(s32 *) sp3C)            = 0;
    M2C_FIELD(sp3C, s32 *, 4)  = 0x9E;
    M2C_FIELD(sp3C, s32 *, 8)  = 0x20;
    M2C_FIELD(sp3C, s32 *, 12) = 0x20;
    func_02055888(arg0, arg1, arg2, (s32) sp3C, /* extra? */ 0x142, /* extra? */ -1);
    (*(s32 *) sp2C)            = 0;
    M2C_FIELD(sp2C, s32 *, 4)  = 0xC;
    M2C_FIELD(sp2C, s32 *, 8)  = 0x20;
    M2C_FIELD(sp2C, s32 *, 12) = 0x20;
    func_02055888(arg0 + 0xB8, arg1, arg2, (s32) sp2C, /* extra? */ 0x142, /* extra? */ -1);
    (*(s32 *) sp1C)            = 0xB1;
    M2C_FIELD(sp1C, s32 *, 4)  = 0xA2;
    M2C_FIELD(sp1C, s32 *, 8)  = 0x20;
    M2C_FIELD(sp1C, s32 *, 12) = 0x20;
    func_02055888(arg0 + 0x170, arg1, arg2, (s32) sp1C, /* extra? */ 0x142, /* extra? */ -1);
    (*(s32 *) spC)            = 0xCF;
    M2C_FIELD(spC, s32 *, 4)  = 0xA2;
    M2C_FIELD(spC, s32 *, 8)  = 0x20;
    M2C_FIELD(spC, s32 *, 12) = 0x20;
    func_02055888(arg0 + 0x228, arg1, arg2, (s32) spC, /* extra? */ 0x142, /* extra? */ -1);
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x300) = 0;
    M2C_FIELD(arg0, s32 *, 0x304) = 0;
    M2C_FIELD(arg0, s32 *, 0x310) = 0;
    M2C_FIELD(arg0, s32 *, 0x314) = 0;
    M2C_FIELD(arg0, s32 *, 0x318) = 0;
    M2C_FIELD(arg0, s32 *, 0x31C) = sp8;
    func_020668dc(arg0 + 0x320, arg1, arg2, 0x56, /* extra? */ 0xA6, /* extra? */ 3);
    M2C_FIELD(arg0, s32 *, 0x3EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x3F0) = 0;
    M2C_FIELD(arg0, s8 *, 0x3F4)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3F5)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x308) = 0;
    M2C_FIELD(arg0, s32 *, 0x30C) = 0;
    return arg0;
}
