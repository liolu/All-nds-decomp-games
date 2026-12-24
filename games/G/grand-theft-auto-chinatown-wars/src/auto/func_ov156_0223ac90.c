/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov156_0223679c();
s32 func_02055888();
extern M2C_UNK data_ov156_0223bbc0;

s32 func_ov156_0223ac90(s32 arg0) {
    s32 sp18[4];
    s32 sp8[4];

    func_ov156_0223679c(arg0, 0x2F);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov156_0223bbc0;
    (*(s32 *) sp18)                = 0;
    M2C_FIELD(sp18, s32 *, 4)      = 0;
    M2C_FIELD(sp18, s32 *, 8)      = 0;
    M2C_FIELD(sp18, s32 *, 12)     = 0;
    M2C_FIELD(arg0, u8 *, 0x6DC)   = (u8) (M2C_FIELD(arg0, u8 *, 0x6DC) + 1);
    func_02055888(arg0 + 0x9AC, (s32) M2C_FIELD(arg0, u8 *, 0x6DC), arg0, (s32) sp18, /* extra? */ -1, /* extra? */ -1);
    (*(s32 *) sp8)               = 0;
    M2C_FIELD(sp8, s32 *, 4)     = 0;
    M2C_FIELD(sp8, s32 *, 8)     = 0;
    M2C_FIELD(sp8, s32 *, 12)    = 0;
    M2C_FIELD(arg0, u8 *, 0x6DC) = (u8) (M2C_FIELD(arg0, u8 *, 0x6DC) + 1);
    func_02055888(arg0 + 0xA64, (s32) M2C_FIELD(arg0, u8 *, 0x6DC), arg0, (s32) sp8, /* extra? */ -1, /* extra? */ -1);
    M2C_FIELD(arg0, s32 *, 0xB1C) = 0;
    M2C_FIELD(arg0, s32 *, 0xB20) = 0;
    M2C_FIELD(arg0, s8 *, 0xB25)  = -1;
    return arg0;
}
