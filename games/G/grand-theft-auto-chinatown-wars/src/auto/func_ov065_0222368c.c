/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov065_0222368c(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x88C) = 0;
        M2C_FIELD(arg0, s32 *, 0x890) = 0;
        return;
    }
    if (arg1 == 1) {
        M2C_FIELD(arg0, s32 *, 0x88C) = 1;
        M2C_FIELD(arg0, s32 *, 0x890) = 4;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x88C) = 5;
    M2C_FIELD(arg0, s32 *, 0x890) = 7;
}
