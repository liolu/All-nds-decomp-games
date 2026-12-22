#include "m2c.h"

void func_0202a468(void *arg0, s32 arg1) {
    s32 temp_r1;

    M2C_FIELD(arg0, s8 *, 0xD4) = 1;
    if (arg1 <= 0) {
        M2C_FIELD(arg0, s32 *, 0xBC) = 0;
        return;
    }
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0xBC) - 1;
    M2C_FIELD(arg0, s32 *, 0xBC) = temp_r1;
    if (temp_r1 < 0) {
        M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    }
}
