/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

s32 func_02084604(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    temp_r5 = M2C_FIELD(arg1, s32 *, 0);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((temp_r5 < temp_r4) && ((s32) M2C_FIELD(arg1, s32 *, 0xC) < temp_r4)) {
        return 0;
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x28);
    if ((temp_r5 > temp_r4_2) && ((s32) M2C_FIELD(arg1, s32 *, 0xC) > temp_r4_2)) {
        return 0;
    }
    temp_r5_2 = M2C_FIELD(arg1, s32 *, 4);
    temp_r4_3 = M2C_FIELD(arg0, s32 *, 0x20);
    if ((temp_r5_2 < temp_r4_3) && ((s32) M2C_FIELD(arg1, s32 *, 0x10) < temp_r4_3)) {
        return 0;
    }
    temp_r4_4 = M2C_FIELD(arg0, s32 *, 0x2C);
    if ((temp_r5_2 > temp_r4_4) && ((s32) M2C_FIELD(arg1, s32 *, 0x10) > temp_r4_4)) {
        return 0;
    }
    temp_r5_3 = M2C_FIELD(arg1, s32 *, 8);
    temp_r4_5 = M2C_FIELD(arg0, s32 *, 0x24);
    if ((temp_r5_3 < temp_r4_5) && ((s32) M2C_FIELD(arg1, s32 *, 0x14) < temp_r4_5)) {
        return 0;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x30);
    if ((temp_r5_3 > temp_r2) && ((s32) M2C_FIELD(arg1, s32 *, 0x14) > temp_r2)) {
        return 0;
    }
    M2C_FIELD(arg3, s32 *, 0x18) = 0xFFFFF000;
    return 1;
}
