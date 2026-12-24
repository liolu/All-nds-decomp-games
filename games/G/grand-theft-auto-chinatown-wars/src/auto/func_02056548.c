/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206a4a0();
extern M2C_UNK data_0215e488;

s32 func_02056548(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0206a4a0(arg0, arg1, arg2, arg3, /* extra? */ arg4, /* extra? */ arg5, /* extra? */ arg6, /* extra? */ arg7);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e488;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xDC)   = 0;
    M2C_FIELD(arg0, s8 *, 0xE0)    = 0;
    M2C_FIELD(arg0, s8 *, 0xE1)    = 0;
    return arg0;
}
