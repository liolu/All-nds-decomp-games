/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200930c();
extern M2C_UNK data_02158c9c;

s32 func_0200b414(s32 arg0, s32 arg1, s32 arg2) {
    func_0200930c(arg0, arg1, arg2, 0x20, /* extra? */ 0x20, /* extra? */ 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158c9c;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    return arg0;
}
