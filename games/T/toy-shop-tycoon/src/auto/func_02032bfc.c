/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

extern s32 data_0207aa1c;

void func_02032bfc(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3                      = M2C_FIELD(arg0, s32 *, 0xA4) + arg1;
    M2C_FIELD(arg0, s32 *, 0xA4) = temp_r3;
    if (temp_r3 < 0) {
        M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) + data_0207aa1c);
        return;
    }
    if (temp_r3 < (s32) data_0207aa1c) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) - data_0207aa1c);
}
