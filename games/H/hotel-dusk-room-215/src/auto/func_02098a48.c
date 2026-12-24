#include "m2c.h"

s32 func_0200af6c();
extern M2C_UNK data_020fd82c;

void func_02098a48(void *arg0) {
    s8 var_r1;

    if (func_0200af6c(&data_020fd82c) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1381) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1381) = 0;
    }
}
