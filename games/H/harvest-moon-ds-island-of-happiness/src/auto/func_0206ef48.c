#include "m2c.h"

void func_0206ef48(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1D8);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x1D8) = (s32) (temp_r1 - 1);
    }
}
