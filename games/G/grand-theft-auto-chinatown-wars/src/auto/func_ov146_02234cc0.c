/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054564();
void func_02068224();
s32 func_020a85ec();
s32 func_020aa0a8();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov146_0223574c;

s32 func_ov146_02234cc0(s32 arg0) {
    func_02054564(arg0, 0x1A);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov146_0223574c;
    M2C_FIELD(arg0, s8 *, 0xA0)    = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, u8 *, 0xA8)    = 0x4FU;
    M2C_FIELD(arg0, s32 *, 0xAC)   = 0;
    M2C_FIELD(arg0, u8 *, 0xA8)    = (u8) (M2C_FIELD(arg0, u8 *, 0xA8) + 1);
    func_02068224(arg0 + 0xB0, (s32) M2C_FIELD(arg0, u8 *, 0xA8), arg0, 0, /* extra? */ 0, /* extra? */ 0x30,
                  /* extra? */ 0x80);
    func_020a85ec((s32) &data_021ec7a8);
    M2C_FIELD(arg0, s32 *, 0x198) = func_020aa0a8();
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x224) = 0;
    M2C_FIELD(arg0, s32 *, 0x228) = 0;
    M2C_FIELD(arg0, s32 *, 0x22C) = 0;
    return arg0;
}
