#include "m2c.h"

s32 func_0200ae70();
extern M2C_UNK data_020fdc6c;

void func_0209a4f0(void *arg0) {
    s8 var_r1;

    if (func_0200ae70(&data_020fdc6c) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1381) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1381) = 0;
    }
}
