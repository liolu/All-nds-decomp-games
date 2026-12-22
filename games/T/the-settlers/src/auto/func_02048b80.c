#include "m2c.h"

void func_02048b80(void *arg0, s8 arg1) {
    s32 var_r2;

    if (M2C_FIELD(arg0, u8 *, 4) == 1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        M2C_FIELD(arg0, s8 *, 0x1B4) = arg1;
    }
}
