#include "m2c.h"

s32 func_02026b00();                       /* extern */
M2C_UNK func_ov006_02188d34();                      /* extern */
extern M2C_UNK data_ov006_02195060;
extern M2C_UNK func_ov006_02188f04;

s32 func_ov006_02188ea0(void) {
    if ((u32) (M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), s32 *, 0x40) - 4) <= 2U) {
        return 1;
    }
    if (func_02026b00(&func_ov006_02188f04) != 2) {
        func_ov006_02188d34();
        return 0;
    }
    M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), s16 *, 0x50) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov006_02195060, void **, 4), s16 *, 0x52) = 1;
    return 1;
}
