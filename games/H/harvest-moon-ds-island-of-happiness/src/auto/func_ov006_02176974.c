#include "m2c.h"

s32 func_ov006_0216bec8();                    /* extern */
extern M2C_UNK data_ov006_02194f64;

s32 func_ov006_02176974(void) {
    u8 temp_r0;

    if (func_ov006_0216bec8(M2C_FIELD(&data_ov006_02194f64, void **, 4)) == 0) {
        M2C_FIELD(&data_ov006_02194f64, s8 *, 0) = 1;
        return 1;
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_ov006_02194f64, void **, 4), u8 *, 0x116);
    if ((temp_r0 == 1) || ((u32) (u8) (temp_r0 + 0xFD) <= 2U)) {
        return 0;
    }
    return 2;
}
