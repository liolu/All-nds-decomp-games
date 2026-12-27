#include "m2c.h"

void func_020a5054(void *arg0, s32 arg1) {
    u16 var_r1;

    if (arg1 >= 0) {
        var_r1 = (u16) arg1;
    } else {
        var_r1 = 0xFFFF;
    }
    M2C_FIELD(arg0, u16 *, 0x2A) = var_r1;
}
