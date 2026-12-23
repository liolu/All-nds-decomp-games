/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a85f4(void *arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + arg2);
}
