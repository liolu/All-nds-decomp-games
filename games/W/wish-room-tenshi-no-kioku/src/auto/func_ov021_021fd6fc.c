#include "m2c.h"

s32 func_0200a048();
s32 func_0200983c();                       /* extern */
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_020fe160;

s32 func_ov021_021fd6fc(void *arg0) {
    f32 temp_r0_2;
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (func_0200983c(&data_020fdd5a) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
                M2C_FIELD(arg0, f32 *, 0x304) = 0.0f;
                func_0200a048(&data_020fe160, 0, 0x3A);
            }
            break;
        case 1:
            M2C_FIELD(arg0, f32 *, 0x304) += 0.01f;
            if (M2C_FIELD(arg0, f32 *, 0x304) > 0.2f) {
                M2C_FIELD(arg0, s16 *, 0x2AC) = 6;
                M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
                M2C_FIELD(arg0, s16 *, 0x2B0) = 3;
            }
            break;
    }
    return 0;
}
