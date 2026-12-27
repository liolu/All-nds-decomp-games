#include "m2c.h"

s32 func_ov008_021cc2b8(); /* extern */
extern M2C_UNK data_ov005_02186178;
extern M2C_UNK data_ov005_0218626c;

s32 func_ov005_02172870(void) {
    s32 temp_r0;

    temp_r0 = func_ov008_021cc2b8(M2C_FIELD(&data_ov005_02186178, s32 *, 0xEC), M2C_FIELD(&data_ov005_02186178, s32 *, 0xF0),
                                  1, &data_ov005_0218626c);
    M2C_FIELD(&data_ov005_02186178, s32 *, 0xC) = temp_r0;
    if (temp_r0 != 0) {
        return 0xB;
    }
    M2C_FIELD(&data_ov005_02186178, s32 *, 0x10) = 0x4B0;
    return 8;
}
