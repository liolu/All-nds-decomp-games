/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern s32 data_0207aa1c;

void func_0205d04c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2;
    s32 temp_r2_2;

    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x48) = arg2;
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r2 < 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (temp_r2 + data_0207aa1c);
    } else if (temp_r2 >= (s32) data_0207aa1c) {
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (temp_r2 - data_0207aa1c);
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r2_2 < 0) {
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) (temp_r2_2 + data_0207aa1c);
        return;
    }
    if (temp_r2_2 < (s32) data_0207aa1c) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (temp_r2_2 - data_0207aa1c);
}
