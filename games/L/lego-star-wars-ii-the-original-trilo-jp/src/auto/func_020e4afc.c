/* compiler: 2.0/base */
#include "m2c.h"

extern void *data_0211f4dc;

void func_020e4afc(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, void **, 0) = (void *) data_0211f4dc;
    M2C_FIELD(arg2, s32 *, 4)   = arg1;
    M2C_FIELD(arg2, s32 *, 8)   = arg0;
    data_0211f4dc               = arg2;
}
