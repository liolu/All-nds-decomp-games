/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02010bd0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}
