#include "m2c.h"

void func_0204370c(void *arg0, u32 arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r3 < 0) {
        return;
    }
    if (temp_r3 >= (s32) M2C_FIELD(arg0, s32 *, 0x1EC)) {
        return;
    }
    if (M2C_FIELD(((temp_r3 * 0xA) + (s32) arg0), u8 *, 0x14) != 0) {
        return;
    }
    if (arg1 <= 1U) {
        M2C_FIELD(arg0, u32 *, 0) = arg1;
    }
}
