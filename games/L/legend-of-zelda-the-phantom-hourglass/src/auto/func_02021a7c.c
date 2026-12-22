#include "m2c.h"

s32 func_0202206c();                    /* extern */
extern M2C_UNK data_02060e58;

s32 func_02021a7c(s32 arg0) {
    s32 temp_r0;

    temp_r0 = (0x174 * arg0) + (s32) &data_02060e58;
    if (((s32) (M2C_FIELD(temp_r0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        return 0;
    }
    if (func_0202206c(temp_r0, M2C_FIELD(temp_r0, u8 *, 0x124), temp_r0 + 0x126) != 0) {
        return 1;
    }
    return 0;
}
