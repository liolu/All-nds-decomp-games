#include "m2c.h"

void func_02045c4c(void *arg0, s32 arg1) {
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 9) {
        var_r1 = 2;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_r1;
}
