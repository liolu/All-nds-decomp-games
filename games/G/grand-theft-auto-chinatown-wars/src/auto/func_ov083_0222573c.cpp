/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);           
M2C_UNK func_020abc28(...);                 
M2C_UNK func_ov083_0222579c(...); 
extern M2C_UNK data_ov083_0222cc58;
extern M2C_UNK data_ov083_0222cc70;

void func_ov083_0222573c(s8 *arg0, s32 arg1, s32 arg2) {
    s32 spC[3];
    s32 sp0[3];

    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (arg1);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x50) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x52) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x51) = (s8) (0);
    func_020abc28(arg0 + 0x38, arg2);
    func_020a3818(sp0, (M2C_UNK *)((s8 *)&data_ov083_0222cc70 + (0xC * M2C_FIELD(arg0, s32 *, 0x48))));
    func_020a3818(spC, (M2C_UNK *)((s8 *)&data_ov083_0222cc58 + (0xC * M2C_FIELD(arg0, s32 *, 0x48))));
    func_ov083_0222579c(arg0 + 0x40, spC, sp0);
}
}
