/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204e490(void *arg0, s32 arg1) {
    s32 var_r2;

    if (M2C_FIELD(arg0, s32 *, 0x3C) == -1) {
        var_r2 = 0x78;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r2;
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x40) > arg1) {
        M2C_FIELD(arg0, s32 *, 0x40) = 0x13;
    }
}
