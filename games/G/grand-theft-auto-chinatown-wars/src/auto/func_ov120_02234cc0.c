/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054564();
void func_02068224();
s32 func_02059ecc();
extern M2C_UNK data_ov120_0223584c;

s32 func_ov120_02234cc0(s32 arg0) {
    u8 temp_r1;
    u8 temp_r1_2;

    func_02054564(arg0, 0x21);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov120_0223584c;
    temp_r1                        = M2C_FIELD(arg0, u8 *, 0x2C8);
    M2C_FIELD(arg0, u8 *, 0x2C8)   = (u8) (temp_r1 + 1);
    func_02068224(arg0 + 0xA0, (s32) temp_r1, arg0, 0, /* extra? */ 0, /* extra? */ 0x31, /* extra? */ 0x7F);
    temp_r1_2                    = M2C_FIELD(arg0, u8 *, 0x2C8);
    M2C_FIELD(arg0, u8 *, 0x2C8) = (u8) (temp_r1_2 + 1);
    func_02059ecc(arg0 + 0x188, (s32) temp_r1_2, arg0, 0, /* extra? */ 0x29, /* extra? */ 0xF0, /* extra? */ 0x8F,
                  /* extra? */ 4, /* extra? */ 0x20, /* extra? */ 0xA, /* extra? */ (arg0 + 0xA0), /* extra? */ 0x31,
                  /* extra? */ 0x7F, /* extra? */ 1, /* extra? */ 1);
    M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s8 *, 0x2AC)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2AD)  = -0xC;
    M2C_FIELD(arg0, s8 *, 0x2AE)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0xA;
    M2C_FIELD(arg0, s8 *, 0x2C0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    M2C_FIELD(arg0, u8 *, 0x2C8)  = 0x4FU;
    return arg0;
}
