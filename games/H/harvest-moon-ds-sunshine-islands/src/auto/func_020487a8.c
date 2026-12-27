#include "m2c.h"

void func_020487a8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x574);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x574) = (s32) (temp_r1 - 1);
    }
}
