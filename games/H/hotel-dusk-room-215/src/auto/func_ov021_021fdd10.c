#include "m2c.h"

s32 func_0200a060();
extern M2C_UNK data_020fdc60;

s32 func_ov021_021fdd10(void *arg0) {
    f32 temp_r0;
    s16 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch (temp_r1) {                              /* irregular */
        case 0:
            temp_r1_2                     = M2C_FIELD(arg0, s32 *, 0x2B4) + 1;
            M2C_FIELD(arg0, s32 *, 0x2B4) = temp_r1_2;
            if (temp_r1_2 > 0xA) {
                M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
                M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
                M2C_FIELD(arg0, f32 *, 0x304) = 0.5f;
            }
            break;
        case 1:
            M2C_FIELD(arg0, f32 *, 0x304) -= 0.01f;
            if (M2C_FIELD(arg0, f32 *, 0x304) < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x304) = 0.0f;
                M2C_FIELD(arg0, s16 *, 0x2AC) = 6;
                M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
                M2C_FIELD(arg0, s16 *, 0x2B0) = -1;
                func_0200a060(&data_020fdc60, 1, 0x3A);
            }
            break;
    }
    return 0;
}
