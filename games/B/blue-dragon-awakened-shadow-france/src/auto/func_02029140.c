#include "m2c.h"

M2C_UNK func_020290b0();                            /* extern */
extern M2C_UNK data_021059d4;
extern M2C_UNK data_02105b34;

M2C_UNK *func_02029140(void) {
    if (!(M2C_FIELD(&data_021059d4, s32 *, 0xFC) & 0x80)) {
        func_020290b0();
        M2C_FIELD(&data_021059d4, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_021059d4, s32 *, 0xFC) | 0x80);
    }
    return &data_02105b34;
}
