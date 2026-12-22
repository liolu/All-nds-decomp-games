#include "m2c.h"

M2C_UNK func_020908c8();                            /* extern */
extern M2C_UNK data_02152830;
extern M2C_UNK data_02152960;

M2C_UNK *func_02090920(void) {
    if (!(M2C_FIELD(&data_02152830, s32 *, 0xFC) & 0x80)) {
        func_020908c8();
        M2C_FIELD(&data_02152830, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_02152830, s32 *, 0xFC) | 0x80);
    }
    return &data_02152960;
}
