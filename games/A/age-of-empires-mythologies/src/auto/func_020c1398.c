/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c1398(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s8 *, 8)  = 1;
    M2C_FIELD(arg0, s8 *, 9)  = 0;
}
