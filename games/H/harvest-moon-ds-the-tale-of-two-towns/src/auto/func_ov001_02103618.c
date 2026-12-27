/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021860f8;

void func_ov001_02103618(void) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;

    if ((s32) M2C_FIELD(&data_ov001_021860f8, s32 *, 0x38) > 0) {
        temp_r1                                      = M2C_FIELD(&data_ov001_021860f8, s32 *, 0x38) - 0x180;
        M2C_FIELD(&data_ov001_021860f8, s32 *, 0x38) = temp_r1;
        if (temp_r1 < 0) {
            M2C_FIELD(&data_ov001_021860f8, s32 *, 0x38) = 0;
        }
    }
    if ((s32) M2C_FIELD(&data_ov001_021860f8, s32 *, 0x38) < 0) {
        temp_r1_2                                    = M2C_FIELD(&data_ov001_021860f8, s32 *, 0x38) + 0x180;
        M2C_FIELD(&data_ov001_021860f8, s32 *, 0x38) = temp_r1_2;
        if (temp_r1_2 > 0) {
            M2C_FIELD(&data_ov001_021860f8, s32 *, 0x38) = 0;
        }
    }
    if ((s32) M2C_FIELD(&data_ov001_021860f8, s32 *, 0x14) > 0) {
        temp_r1_3                                    = M2C_FIELD(&data_ov001_021860f8, s32 *, 0x14) - 0x180;
        M2C_FIELD(&data_ov001_021860f8, s32 *, 0x14) = temp_r1_3;
        if (temp_r1_3 < 0) {
            M2C_FIELD(&data_ov001_021860f8, s32 *, 0x14) = 0;
        }
    }
    if ((s32) M2C_FIELD(&data_ov001_021860f8, s32 *, 0x14) >= 0) {
        return;
    }
    temp_r1_4                                    = M2C_FIELD(&data_ov001_021860f8, s32 *, 0x14) + 0x180;
    M2C_FIELD(&data_ov001_021860f8, s32 *, 0x14) = temp_r1_4;
    if (temp_r1_4 > 0) {
        M2C_FIELD(&data_ov001_021860f8, s32 *, 0x14) = 0;
    }
}
