/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02054564(...);
void func_02070e24(...);
s32 func_02055888(...);
extern M2C_UNK data_ov152_0223a5c4;

s32 func_ov152_02237d00(s32 arg0) {
    s32 sp8[4];
    u8 temp_r1;

    func_02054564(arg0, 0x10);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_ov152_0223a5c4);
    M2C_FIELD(arg0, s32 *, 0xA4)   = (s32) (0);
    func_02070e24(arg0 + 0xAC, 1, 0xA, 0x124);
    M2C_FIELD(arg0, s32 *, 0x128) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x130) = (s32) (0);
    (*(s32 *) sp8)                = 6;
    M2C_FIELD(sp8, s32 *, 4)      = (s32) (0x1F);
    M2C_FIELD(sp8, s32 *, 8)      = (s32) (0x26);
    M2C_FIELD(sp8, s32 *, 12)     = (s32) (0x3F);
    temp_r1                       = (u8) (M2C_FIELD(arg0, u8 *, 0x225));
    M2C_FIELD(arg0, u8 *, 0x225) += 1;
    func_02055888(arg0 + 0x154, (s32) temp_r1, arg0, (s32) sp8, 0x142, -1);
    M2C_FIELD(arg0, s8 *, 0x21B)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x21C)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x21D)  = (s8) (0);
    M2C_FIELD(arg0, u8 *, 0x225)  = (u8) (0x4FU);
    M2C_FIELD(arg0, s32 *, 0x228) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x22C)  = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x230) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x234)  = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x238) = (s32) (0);
    return (s32) (arg0);
}
}
