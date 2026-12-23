/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205d070(void *arg0, u32 arg1, s32 arg2) {
    switch (arg1) {
        case 0:
            M2C_FIELD(arg0, s32 *, 0x14) = arg2;
            return;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x18) = arg2;
            return;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
            return;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x20) = arg2;
        /* fallthrough */
        default:
            return;
    }
}
