/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204887c();
extern M2C_UNK data_0215dbb0;

s32 func_0204d228(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0204887c(arg0, arg1, arg2, arg3, /* extra? */ arg4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215dbb0;
    M2C_FIELD(arg0, s8 *, 0x1D4)   = 0;
    return arg0;
}
