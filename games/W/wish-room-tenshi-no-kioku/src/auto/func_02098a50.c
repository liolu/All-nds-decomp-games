#include "m2c.h"

s32 func_0200af88();
extern M2C_UNK data_020fdd18;

void func_02098a50(void *arg0) {
    s8 var_r1;

    if (func_0200af88(&data_020fdd18) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1381) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1381) = 0;
    }
}
