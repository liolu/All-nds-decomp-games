/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02075210(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
