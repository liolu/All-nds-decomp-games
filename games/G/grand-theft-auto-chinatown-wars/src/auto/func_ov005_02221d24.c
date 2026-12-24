/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov005_02221d24(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;

    M2C_FIELD(arg0, s32 *, 0x50) = -1;
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x3C);
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r1 < temp_r2) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    } else if (temp_r1 > temp_r2) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 1;
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x38);
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r1_2 > temp_r2_2) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    } else if (temp_r1_2 < temp_r2_2) {
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
    }
    temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x34);
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r1_3 > temp_r2_3) {
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        return;
    }
    if (temp_r1_3 < temp_r2_3) {
        M2C_FIELD(arg0, s32 *, 0x44) = 1;
    }
}
