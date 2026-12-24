/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_021eb1d4;

void func_ov003_02223210(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;

    if (M2C_FIELD(data_021eb1d4, s32 *, 0x650) != 1) {
        M2C_FIELD(arg0, s32 *, 0x44) = -1;
        temp_r2                      = M2C_FIELD(arg0, s32 *, 0x38);
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x28);
        if ((temp_r1 < temp_r2) && (temp_r1 != 0)) {
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
        } else if ((temp_r1 > temp_r2) && (temp_r2 != 0)) {
            M2C_FIELD(arg0, s32 *, 0x48) = 1;
        }
        if (((s32) M2C_FIELD(arg0, s32 *, 0x28) > 0) && (M2C_FIELD(arg0, s32 *, 0x38) == 0)) {
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
        }
        if (((s32) M2C_FIELD(arg0, s32 *, 0x38) > 0) && (M2C_FIELD(arg0, s32 *, 0x28) == 0)) {
            M2C_FIELD(arg0, s32 *, 0x48) = 1;
        }
        temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x40);
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_r1_2 < temp_r2_2) {
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
        } else if (temp_r1_2 > temp_r2_2) {
            M2C_FIELD(arg0, s32 *, 0x50) = 1;
        }
        temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x3C);
        temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_r1_3 > temp_r2_3) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            return;
        }
        if (temp_r1_3 < temp_r2_3) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 1;
        }
    }
}
