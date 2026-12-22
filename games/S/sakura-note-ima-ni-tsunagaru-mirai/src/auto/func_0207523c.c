#include "m2c.h"

void func_0207523c(void *arg0, s32 arg1, s32 arg2) {
    u16 temp_r3;

    temp_r3 = M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 0x2F0)), u16 *, 0x10);
    if ((arg2 != 0) && (temp_r3 != 0)) {
        if ((arg2 & 1) && (temp_r3 & 1)) {
            M2C_FIELD(arg0, s32 *, 0x88) = 1;
        }
        if (!(arg2 & 2)) {
            return;
        }
        if (temp_r3 & 2) {
            M2C_FIELD(arg0, s32 *, 0x88) = 1;
        }
    }
}
