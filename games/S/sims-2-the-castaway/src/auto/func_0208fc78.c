#include "m2c.h"

void func_0208fc78(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (arg1 != 0) {
        var_r1 = temp_r1 | 0x100;
    } else {
        var_r1 = temp_r1 & ~0x100;
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r1;
}
