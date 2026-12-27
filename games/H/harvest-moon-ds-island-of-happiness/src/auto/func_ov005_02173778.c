#include "m2c.h"

s32 func_02026b00();                       /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
extern M2C_UNK data_ov005_0218dac0;
extern M2C_UNK func_ov005_021737d0;

s32 func_ov005_02173778(void) {
    if ((u32) (M2C_FIELD(&data_ov005_0218dac0, s32 *, 0x3C) - 4) <= 2U) {
        return 1;
    }
    if (func_02026b00(&func_ov005_021737d0) != 2) {
        func_ov005_02173620();
        return 0;
    }
    M2C_FIELD(&data_ov005_0218dac0, s16 *, 6) = 0;
    M2C_FIELD(&data_ov005_0218dac0, s16 *, 0) = 1;
    return 1;
}
