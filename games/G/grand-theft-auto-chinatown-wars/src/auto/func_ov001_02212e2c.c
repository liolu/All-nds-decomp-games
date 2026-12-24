/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221afb8;
extern M2C_UNK data_ov001_0221b098;
extern M2C_UNK data_ov001_0221b0a0;
extern M2C_UNK data_ov001_0221d940;

void func_ov001_02212e2c(s32 arg0) {
    if (M2C_FIELD(&data_ov001_0221d940, M2C_UNK(**)(s32, M2C_UNK *, s32), 0) != NULL) {
        M2C_FIELD(&data_ov001_0221d940, M2C_UNK(**)(s32, M2C_UNK *, s32),
                  0)(0x08000000, &data_ov001_0221b098,
                     *(s32 *) ((s8 *) &data_ov001_0221afb8 +
                               (M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x40) * 4)));
    }
    M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x40) = arg0;
    if (M2C_FIELD(&data_ov001_0221d940, M2C_UNK(**)(s32, M2C_UNK *, s32), 0) != NULL) {
        M2C_FIELD(&data_ov001_0221d940, M2C_UNK(**)(s32, M2C_UNK *, s32),
                  0)(0x08000000, &data_ov001_0221b0a0,
                     *(s32 *) ((s8 *) &data_ov001_0221afb8 +
                               (M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x40) * 4)));
    }
}
