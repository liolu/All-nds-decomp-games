#include "m2c.h"

void func_020917dc(u8 *arg0, s32 arg1) {
    u8 temp_r2;

    temp_r2 = *arg0;
    if ((u32) temp_r2 < 0xC8U) {
        *arg0 = temp_r2 + (arg1 & 1);
    }
}
