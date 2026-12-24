/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02054564(...);
void func_02068224(...);
s32 func_02055888(...);
extern M2C_UNK data_ov145_0223a468;

s32 func_ov145_02234cc0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC[4];
    s32 var_r5;
    u32 var_r0;

    func_02054564(arg0, 0x1D, arg2, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_ov145_0223a468);
    M2C_FIELD(arg0, s32 *, 0xA0)   = (s32) (0);
    M2C_FIELD(arg0, u8 *, 0xA4)    = (u8) (0x4FU);
    M2C_FIELD(arg0, s32 *, 0xA8)   = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xAC)   = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xB0)   = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xB4)   = (s32) (0);
    M2C_FIELD(arg0, u8 *, 0xA4) += 1;
    func_02068224(arg0 + 0xBC, (s32) M2C_FIELD(arg0, u8 *, 0xA4), arg0, 0, 0, 0x30, 0x80);
    M2C_FIELD(arg0, u8 *, 0xA4) += 1;
    func_02068224(arg0 + 0x1A4, (s32) M2C_FIELD(arg0, u8 *, 0xA4), arg0, 0, 0, 0x30, 0x80);
    M2C_FIELD(arg0, u8 *, 0xA4) += 1;
    func_02068224(arg0 + 0x28C, (s32) M2C_FIELD(arg0, u8 *, 0xA4), arg0, 0, 0, 0x30, 0x80);
    M2C_FIELD(arg0, s32 *, 0x374) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x3A0) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x3A4)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x3A5)  = (s8) (1);
    M2C_FIELD(arg0, s8 *, 0x3A6)  = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x3A8) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x3AC) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x3B0) = (s32) (0);
    (*(s32 *) spC)                = 0xD8;
    M2C_FIELD(spC, s32 *, 4)      = (s32) (0x13);
    M2C_FIELD(spC, s32 *, 8)      = (s32) (0x20);
    M2C_FIELD(spC, s32 *, 12)     = (s32) (0x20);
    M2C_FIELD(arg0, u8 *, 0xA4) += 1;
    func_02055888(arg0 + 0x3B4, (s32) M2C_FIELD(arg0, u8 *, 0xA4), arg0, (s32) spC, 0x142, -1);
    var_r0                        = (u32) (0);
    M2C_FIELD(arg0, s32 *, 0x46C) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x470)  = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x474) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x4C1)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x4C2)  = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x4C4) = (s32) (0);
    var_r5                        = (s32) (arg0);
    do {
        M2C_FIELD(var_r5, s32 *, 0x378) = (s32) (0);
        M2C_FIELD(var_r5, s32 *, 0x38C) = (s32) (0);
        var_r0 += 1;
        var_r5 += 4;
    } while (var_r0 < 5U);
    return (s32) (arg0);
}
}
