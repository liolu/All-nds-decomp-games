/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02075144(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s8 *, 0x186)  = 0;
    M2C_FIELD(arg0, s32 *, 0x640) = (s32) (M2C_FIELD(arg0, s32 *, 0x640) - 1);
}
