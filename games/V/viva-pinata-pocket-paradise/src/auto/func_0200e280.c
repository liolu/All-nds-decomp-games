/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200db34();                                /* extern */

void func_0200e280(void *arg0, s32 arg1) {
    u32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x34) = func_0200db34();
    temp_r0                      = arg1 + 2;
    switch (temp_r0) {
        case 4:
            M2C_FIELD(arg0, s32 *, 0x30) = 0xC;
            return;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x30) = 5;
            return;
        case 0:
            M2C_FIELD(arg0, s32 *, 0x30) = -0xC;
            return;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x30) = -5;
            return;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
        /* fallthrough */
        default:
            return;
    }
}
