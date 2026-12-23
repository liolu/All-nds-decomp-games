/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204f6cc(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) > arg1) {
        M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > arg2) {
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    }
}
