#include "m2c.h"

s32 func_ov008_021cc1d0(); /* extern */
extern M2C_UNK data_ov005_02186178;
extern M2C_UNK data_ov005_021861c4;

s32 func_ov005_0217276c(void) {
    s32 temp_r0;

    temp_r0 =
        func_ov008_021cc1d0(M2C_FIELD(&data_ov005_02186178, s32 *, 0x44), 1, M2C_FIELD(&data_ov005_02186178, s32 *, 0x48),
                            &data_ov005_021861c4, (s32) M2C_FIELD(&data_ov005_02186178, u8 *, 0x4E));
    M2C_FIELD(&data_ov005_02186178, s32 *, 0xC) = temp_r0;
    if (temp_r0 != 0) {
        return 0xB;
    }
    M2C_FIELD(&data_ov005_02186178, s32 *, 0x10) = 0x4B0;
    return 7;
}
