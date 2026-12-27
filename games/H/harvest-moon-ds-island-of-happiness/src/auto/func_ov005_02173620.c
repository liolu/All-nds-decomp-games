#include "m2c.h"

extern M2C_UNK data_ov005_0218dac0;

void func_ov005_02173620(s32 arg0) {
    if ((u32) (M2C_FIELD(&data_ov005_0218dac0, s32 *, 0x3C) - 9) > 1U) {
        M2C_FIELD(&data_ov005_0218dac0, s32 *, 0x1C) = arg0;
    }
}
