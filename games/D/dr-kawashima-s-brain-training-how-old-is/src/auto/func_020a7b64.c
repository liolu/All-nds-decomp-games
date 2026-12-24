/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

void func_020a7b64(void *arg0, s32 arg1) {
    s16 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s16 *, 0x94A8);
    if ((u32) temp_r3 >= 0x12U) {
        return;
    }
    M2C_FIELD((arg0 + (temp_r3 * 4)), s32 *, 0x3390) = arg1;
    M2C_FIELD(arg0, s16 *, 0x94A8)                   = (s16) (M2C_FIELD(arg0, s16 *, 0x94A8) + 1);
}
