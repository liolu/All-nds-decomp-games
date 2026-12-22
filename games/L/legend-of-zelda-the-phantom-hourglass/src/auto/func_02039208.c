#include "m2c.h"

void func_02039208(void *arg0, s16 arg1) {
    s8 var_r1;

    M2C_FIELD(arg0, s16 *, 0x15C) = arg1;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x15C) > 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x152) = var_r1;
}
