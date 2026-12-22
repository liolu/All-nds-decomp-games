/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_022707d0;

void func_02092c58(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, void **, 0) = (void *) data_022707d0;
    M2C_FIELD(arg2, s32 *, 4)   = arg1;
    M2C_FIELD(arg2, s32 *, 8)   = arg0;
    data_022707d0               = arg2;
}
