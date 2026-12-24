/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0208926c();
extern M2C_UNK data_02160420;

s32 func_020805d4(s32 arg0, s32 arg1, s32 arg2) {
    func_0208926c(arg0, arg1, 1, arg2, /* extra? */ arg2, /* extra? */ 0, /* extra? */ 0x2010041B);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02160420;
    M2C_FIELD(arg0, s8 *, 0x4E)    = 0;
    return arg0;
}
