/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02054564(...);
s32 func_02055888(...);
extern M2C_UNK data_ov154_02236f08;

s32 func_ov154_02234cc0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp48[4];
    s32 sp38[4];
    s32 sp28[4];
    s32 sp18[4];
    s32 sp8[4];
    s32 var_r3;
    u32 var_r1;

    func_02054564(arg0, 0x2D, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_ov154_02236f08);
    M2C_FIELD(arg0, s8 *, 0xA4)    = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0xA8)   = (s32) (0);
    M2C_FIELD(arg0, u8 *, 0xAC)    = (u8) (0x4FU);
    (*(s32 *) sp48)                = 0;
    M2C_FIELD(sp48, s32 *, 4)      = (s32) (0);
    M2C_FIELD(sp48, s32 *, 8)      = (s32) (0);
    M2C_FIELD(sp48, s32 *, 12)     = (s32) (0);
    M2C_FIELD(arg0, u8 *, 0xAC) += 1;
    func_02055888(arg0 + 0xB0, (s32) M2C_FIELD(arg0, u8 *, 0xAC), arg0, (s32) sp48, 0x142, -1);
    (*(s32 *) sp38)            = 0;
    M2C_FIELD(sp38, s32 *, 4)  = (s32) (0);
    M2C_FIELD(sp38, s32 *, 8)  = (s32) (0);
    M2C_FIELD(sp38, s32 *, 12) = (s32) (0);
    M2C_FIELD(arg0, u8 *, 0xAC) += 1;
    func_02055888(arg0 + 0x168, (s32) M2C_FIELD(arg0, u8 *, 0xAC), arg0, (s32) sp38, 0x142, -1);
    (*(s32 *) sp28)            = 0;
    M2C_FIELD(sp28, s32 *, 4)  = (s32) (0);
    M2C_FIELD(sp28, s32 *, 8)  = (s32) (0);
    M2C_FIELD(sp28, s32 *, 12) = (s32) (0);
    M2C_FIELD(arg0, u8 *, 0xAC) += 1;
    func_02055888(arg0 + 0x220, (s32) M2C_FIELD(arg0, u8 *, 0xAC), arg0, (s32) sp28, 0x142, -1);
    (*(s32 *) sp18)            = 0;
    M2C_FIELD(sp18, s32 *, 4)  = (s32) (0);
    M2C_FIELD(sp18, s32 *, 8)  = (s32) (0);
    M2C_FIELD(sp18, s32 *, 12) = (s32) (0);
    M2C_FIELD(arg0, u8 *, 0xAC) += 1;
    func_02055888(arg0 + 0x2D8, (s32) M2C_FIELD(arg0, u8 *, 0xAC), arg0, (s32) sp18, 0x142, -1);
    (*(s32 *) sp8)            = 0;
    M2C_FIELD(sp8, s32 *, 4)  = (s32) (0);
    M2C_FIELD(sp8, s32 *, 8)  = (s32) (0);
    M2C_FIELD(sp8, s32 *, 12) = (s32) (0);
    M2C_FIELD(arg0, u8 *, 0xAC) += 1;
    func_02055888(arg0 + 0x390, (s32) M2C_FIELD(arg0, u8 *, 0xAC), arg0, (s32) sp8, 0x142, -1);
    M2C_FIELD(arg0, s8 *, 0x468)  = (s8) (1);
    var_r1                        = (u32) (0);
    M2C_FIELD(arg0, s32 *, 0x48C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x490) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x494) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x498) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x49C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x4A0) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x4A4)  = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x4A8) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x4B0)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x4B1)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x4B2)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x4B3)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x4B4)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x4B5)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x4B6)  = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x4B8) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x4BC) = (s32) (0);
    var_r3                        = (s32) (arg0);
    do {
        var_r1 += 1;
        M2C_FIELD(var_r3, s32 *, 0x46C) = (s32) (0);
        var_r3 += 4;
    } while (var_r1 < 8U);
    M2C_FIELD(arg0, s8 *, 0x150) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x159) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x208) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x211) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x2C0) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x2C9) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x378) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x381) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x430) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x439) = (s8) (0);
    return (s32) (arg0);
}
}
