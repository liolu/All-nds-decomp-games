/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

extern void *data_0207c808;

s32 func_020369ec(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r2_5;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((temp_r2 > 0) && ((s32) M2C_FIELD(data_0207c808, s32 *, 0x1C) < temp_r2)) {
        return 0;
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x28);
    if ((temp_r2_2 > 0) && ((s32) M2C_FIELD(data_0207c808, s32 *, 0x1C) > temp_r2_2)) {
        return 0;
    }
    temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x18);
    if ((temp_r2_3 > 0) && ((s32) M2C_FIELD(data_0207c808, s32 *, 0x18) < temp_r2_3)) {
        return 0;
    }
    temp_r2_4 = M2C_FIELD(arg0, s32 *, 0x24);
    if ((temp_r2_4 > 0) && ((s32) M2C_FIELD(data_0207c808, s32 *, 0x18) > temp_r2_4)) {
        return 0;
    }
    temp_r2_5 = M2C_FIELD(arg0, s32 *, 0x14);
    if ((temp_r2_5 > 0) && ((s32) M2C_FIELD(data_0207c808, s32 *, 0x14) < temp_r2_5)) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
    if ((temp_r1 > 0) && ((s32) M2C_FIELD(data_0207c808, s32 *, 0x14) > temp_r1)) {
        return 0;
    }
    return 1;
}
