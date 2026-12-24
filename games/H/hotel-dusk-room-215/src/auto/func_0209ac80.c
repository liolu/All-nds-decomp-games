#include "m2c.h"

void func_0209ac80(void *arg0, s32 arg1) {
    s8 var_r1;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x24) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x24) = 1;
    }
}
