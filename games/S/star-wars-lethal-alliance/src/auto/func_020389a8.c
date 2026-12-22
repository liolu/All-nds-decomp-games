#include "m2c.h"

void func_020389a8(void *arg0, s32 arg1) {
    s32 temp_r3;

    if (arg1 <= 0) {
        return;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0xC0) + arg1;
    if (temp_r3 > (s32) M2C_FIELD(arg0, s32 *, 0xC4)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC0) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0xCC) = (s32) (M2C_FIELD(arg0, s32 *, 0xCC) + arg1);
    M2C_FIELD(arg0, s8 *, 0xF4)  = 2;
}
