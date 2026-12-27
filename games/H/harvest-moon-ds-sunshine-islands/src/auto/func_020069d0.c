#include "m2c.h"

M2C_UNK func_020abc40();        /* extern */
extern M2C_UNK data_020c8d38;
extern M2C_UNK data_020c8d84;
extern M2C_UNK data_020c8e38;

M2C_UNK *func_020069d0(void) {
    if (!(M2C_FIELD(&data_020c8d38, s32 *, 0xFC) & 8)) {
        func_020abc40(&data_020c8d84, &data_020c8e38);
        M2C_FIELD(&data_020c8d38, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020c8d38, s32 *, 0xFC) | 8);
    }
    return &data_020c8e38;
}
