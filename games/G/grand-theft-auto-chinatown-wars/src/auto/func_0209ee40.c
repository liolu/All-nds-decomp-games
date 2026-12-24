/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209e6c4();
extern M2C_UNK data_02161cb0;

s32 func_0209ee40(s32 arg0, s32 arg1, s32 arg2, s16 arg3, u8 arg4) {
    func_0209e6c4(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02161cb0;
    M2C_FIELD(arg0, s32 *, 8)      = arg2;
    M2C_FIELD(arg0, s16 *, 0xC)    = arg3;
    M2C_FIELD(arg0, u8 *, 0xE)     = (u8) arg4;
    return arg0;
}
