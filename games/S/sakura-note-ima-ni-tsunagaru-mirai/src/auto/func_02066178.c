#include "m2c.h"

void func_02066178(void *arg0) {
    s32 var_r1;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x964) < 4) {
        var_r1 = 4;
    } else {
        var_r1 = 6;
    }
    M2C_FIELD(arg0, s32 *, 0x964) = var_r1;
}
