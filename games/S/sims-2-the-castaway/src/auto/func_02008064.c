#include "m2c.h"

void func_02008064(void *arg0, s32 arg1) {
    s32 temp_r2;

    if (arg1 == 0) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r2 != 0) && (temp_r2 != arg1)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
