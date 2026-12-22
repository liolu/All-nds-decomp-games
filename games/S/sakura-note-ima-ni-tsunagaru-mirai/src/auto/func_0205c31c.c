#include "m2c.h"

void func_0205c31c(void *arg0) {
    s32 temp_r1;

    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x740) & ~1;
    M2C_FIELD(arg0, s32 *, 0x740) = temp_r1;
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x73C) = 0;
    }
}
