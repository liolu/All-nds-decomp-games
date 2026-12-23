/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_021b4ee8;

void func_0215ece4(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, void **, 0) = (void *) data_021b4ee8;
    M2C_FIELD(arg2, s32 *, 4)   = arg1;
    M2C_FIELD(arg2, s32 *, 8)   = arg0;
    data_021b4ee8               = arg2;
}
