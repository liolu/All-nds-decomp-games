/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02073974();
void func_0207120c();
extern M2C_UNK data_0216047c;

s32 func_0207889c(s32 arg0, s32 arg1, s32 arg2, s8 arg3, u8 arg4) {
    func_02073974(arg0, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216047c;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    func_0207120c(arg0 + 0x14);
    M2C_FIELD(arg0, s16 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x2E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2F)  = 0;
    M2C_FIELD(arg0, s8 *, 0x30)  = arg3;
    M2C_FIELD(arg0, s8 *, 0x31)  = 0;
    M2C_FIELD(arg0, u8 *, 0x32)  = (u8) arg4;
    M2C_FIELD(arg0, s8 *, 0x33)  = 1;
    M2C_FIELD(arg0, s8 *, 0x34)  = 0;
    return arg0;
}
