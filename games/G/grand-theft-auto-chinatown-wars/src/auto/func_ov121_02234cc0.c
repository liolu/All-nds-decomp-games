/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054564();
void func_02068224();
s32 func_02059ecc();
extern M2C_UNK data_ov121_02236a48;

s32 func_ov121_02234cc0(s32 arg0) {
    u8 temp_r1;
    u8 temp_r1_2;

    func_02054564(arg0, 0x29);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov121_02236a48;
    temp_r1                        = M2C_FIELD(arg0, u8 *, 0x2C8);
    M2C_FIELD(arg0, u8 *, 0x2C8)   = (u8) (temp_r1 + 1);
    func_02068224(arg0 + 0xA0, (s32) temp_r1, arg0, 0, /* extra? */ 0, /* extra? */ 0x30, /* extra? */ 0x80);
    temp_r1_2                    = M2C_FIELD(arg0, u8 *, 0x2C8);
    M2C_FIELD(arg0, u8 *, 0x2C8) = (u8) (temp_r1_2 + 1);
    func_02059ecc(arg0 + 0x188, (s32) temp_r1_2, arg0, 0, /* extra? */ 0x29, /* extra? */ 0xF0, /* extra? */ 0x8F,
                  /* extra? */ 4, /* extra? */ 0x20, /* extra? */ 0x14, /* extra? */ (arg0 + 0xA0), /* extra? */ 0x30,
                  /* extra? */ 0x80, /* extra? */ 1, /* extra? */ 1);
    M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg0, s8 *, 0x2BC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    M2C_FIELD(arg0, u8 *, 0x2C8)  = 0x4FU;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s8 *, 0x2E4)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2E5)  = 1;
    M2C_FIELD(arg0, s8 *, 0x2E6)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2E7)  = 1;
    M2C_FIELD(arg0, s8 *, 0x2E8)  = 1;
    M2C_FIELD(arg0, s8 *, 0x2E9)  = 1;
    M2C_FIELD(arg0, s8 *, 0x2EA)  = 1;
    M2C_FIELD(arg0, s8 *, 0x2EB)  = 1;
    M2C_FIELD(arg0, s8 *, 0x2EC)  = 1;
    M2C_FIELD(arg0, s8 *, 0x2ED)  = 1;
    M2C_FIELD(arg0, s8 *, 0x2EE)  = 1;
    M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    return arg0;
}
