/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201e088(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 1;
        M2C_FIELD(arg0, s32 *, 0x68) = arg2;
    }
}
