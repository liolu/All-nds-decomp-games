/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02043c14(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) M2C_FIELD(arg1, s32 *, 8);
}
