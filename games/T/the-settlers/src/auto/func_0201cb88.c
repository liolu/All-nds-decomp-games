#include "m2c.h"

extern void *data_02099034;

void func_0201cb88(void *arg0, s16 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s16 *, 0)     = arg1;
    M2C_FIELD(arg0, s32 *, 4)     = arg2;
    M2C_FIELD(arg0, s32 *, 8)     = arg3;
    M2C_FIELD(arg0, void **, 0xC) = (void *) data_02099034;
    data_02099034                 = arg0;
}
