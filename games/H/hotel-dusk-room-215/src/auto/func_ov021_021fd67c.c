#include "m2c.h"

s32 func_0200a060();
s32 func_02009854();                       /* extern */
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_020fdc60;

s32 func_ov021_021fd67c(void *arg0) {
    f32 temp_r0_2;
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (func_02009854(&data_020fd85a) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
                M2C_FIELD(arg0, f32 *, 0x304) = 0.0f;
                func_0200a060(&data_020fdc60, 0, 0x3A);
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
