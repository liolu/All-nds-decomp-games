/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_022c3548;

void func_02154488(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, void **, 0) = (void *) data_022c3548;
    M2C_FIELD(arg2, s32 *, 4)   = arg1;
    M2C_FIELD(arg2, s32 *, 8)   = arg0;
    data_022c3548               = arg2;
}
