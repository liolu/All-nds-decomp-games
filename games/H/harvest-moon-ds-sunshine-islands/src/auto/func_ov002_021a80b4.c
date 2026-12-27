/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void func_ov002_021a80b4(void *arg0, s16 arg1) {
    s16 temp_r2;
    u8 temp_r3;

    M2C_FIELD(arg0, s16 *, 0x12) = arg1;
    temp_r3                      = M2C_FIELD(arg0, u8 *, 0x1E);
    temp_r2                      = M2C_FIELD(arg0, s16 *, 0x10);
    if ((s32) (M2C_FIELD(arg0, s16 *, 0x12) + temp_r3) <= (s32) temp_r2) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x12) = (s16) (temp_r2 - temp_r3);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x12) < 0) {
        M2C_FIELD(arg0, s16 *, 0x12) = 0;
    }
}
