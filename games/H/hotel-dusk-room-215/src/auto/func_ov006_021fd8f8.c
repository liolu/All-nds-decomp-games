#include "m2c.h"

s32 func_0200a060();
M2C_UNK func_02064de0();                      /* extern */
M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK data_020fdc60;
extern M2C_UNK func_ov006_021fcbac;

s32 func_ov006_021fd8f8(void *arg0) {
    f32 temp_r0_2;
    f32 temp_r0_3;
    f32 var_r0;
    s32 temp_r0_4;

    switch (M2C_FIELD(arg0, s16 *, 0x2AA)) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, f32 *, 0x530) = 0.06f;
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            M2C_FIELD(arg0, s32 *, 0x534) = 3;
            func_0200a060(&data_020fdc60, 2, 0x1D);
            break;
        case 1:
            if (M2C_FIELD(arg0, f32 *, 0x7C0) < 5.0f) {
                M2C_FIELD(arg0, f32 *, 0x470) -= (0.3f * (3.1415927f * M2C_FIELD(arg0, f32 *, 0x530)));
            }
            if ((M2C_FIELD(arg0, f32 *, 0x7C0) < 20.0f) && (M2C_FIELD(arg0, f32 *, 0x530) > 0.0f)) {
                M2C_FIELD(arg0, f32 *, 0x530) -= 0.005f;
                if (M2C_FIELD(arg0, f32 *, 0x530) > 0.0f) {
                    var_r0 = 0.5f + (4096.0f * M2C_FIELD(arg0, f32 *, 0x530));
                } else {
                    var_r0 = (4096.0f * M2C_FIELD(arg0, f32 *, 0x530)) - 0.5f;
                }
                M2C_FIELD(arg0, s32 *, 0x450) = (s32) (M2C_FIELD(arg0, s32 *, 0x450) + (s32) var_r0);
            } else {
                M2C_FIELD(arg0, f32 *, 0x530) = 0.0f;
            }
            M2C_FIELD(arg0, f32 *, 0x7C0) += 1.0f;
            if (M2C_FIELD(arg0, f32 *, 0x7C0) > 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x7C0) = 0.0f;
                func_02064de0(arg0);
                M2C_FIELD(arg0, s16 *, 0x2AA) = 2;
            }
            break;
        case 2:
            temp_r0_4                     = M2C_FIELD(arg0, s32 *, 0x2AC) + 1;
            M2C_FIELD(arg0, s32 *, 0x2AC) = temp_r0_4;
            if (temp_r0_4 > 0x78) {
                M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
                M2C_FIELD(arg0, s16 *, 0x2A8) = 3;
                M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
                func_020dbb5c(M2C_FIELD(arg0, s32 *, 0x7B4), 0x10, 8, &func_ov006_021fcbac);
                M2C_FIELD(arg0, s32 *, 0x7B4) = 0;
                M2C_FIELD(arg0, s32 *, 0x7B8) = 0;
                M2C_FIELD(arg0, s32 *, 0x7BC) = 0;
            }
            break;
    }
    return 0;
}
