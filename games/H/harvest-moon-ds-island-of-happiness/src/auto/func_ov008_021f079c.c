/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

void func_ov008_021f079c(void *arg0, s8 arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r3 >= 0x14) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x40)            = (s32) (temp_r3 + 1);
    M2C_FIELD((arg0 + temp_r3), s8 *, 0x2C) = arg1;
}
