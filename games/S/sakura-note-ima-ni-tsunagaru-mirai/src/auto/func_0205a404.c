#include "m2c.h"

void func_0205a404(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3B4);
    if (temp_r1 <= 0) {
        return;
    }
    temp_r1_2                     = temp_r1 - 0x1000;
    M2C_FIELD(arg0, s32 *, 0x3B4) = temp_r1_2;
    if (temp_r1_2 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x3B4) = 0;
    }
}
