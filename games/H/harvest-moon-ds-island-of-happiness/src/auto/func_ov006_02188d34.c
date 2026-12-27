#include "m2c.h"

extern M2C_UNK data_ov006_02195060;

void func_ov006_02188d34(s32 arg0) {
    if ((u32) (M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), s32 *, 0x40) - 9) > 1U) {
        M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), s32 *, 0x54) = arg0;
    }
}
