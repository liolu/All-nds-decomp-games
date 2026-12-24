/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c640();
void *func_0200c61c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0)    = func_0200c640((s32) arg0, arg1);
    return arg0;
}
