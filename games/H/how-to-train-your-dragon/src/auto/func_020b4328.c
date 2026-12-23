/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_0210b8d0;

void func_020b4328(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4)          = arg1;
    M2C_FIELD(data_0210b8d0, s32 *, 8) = arg1;
}
