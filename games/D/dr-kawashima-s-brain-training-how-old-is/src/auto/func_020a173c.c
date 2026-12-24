#include "m2c.h"

void func_020a173c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x6944);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x43C) = temp_r1;
    }
}
