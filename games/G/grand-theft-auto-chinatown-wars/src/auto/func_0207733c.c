/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02073974();
extern M2C_UNK data_02160928;

s32 func_0207733c(s32 arg0, s32 arg1, s32 arg2, s16 arg3, u8 arg4) {
    func_02073974(arg0, 0x1010041B);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02160928;
    M2C_FIELD(arg0, s16 *, 0x10)   = arg3;
    M2C_FIELD(arg0, s8 *, 0x12)    = 1;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg1;
    M2C_FIELD(arg0, u8 *, 0x20)    = (u8) arg4;
    return arg0;
}
