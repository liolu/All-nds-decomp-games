#include "m2c.h"

M2C_UNK func_020150c8();        /* extern */
extern M2C_UNK data_020e21f8;
extern M2C_UNK data_020e2244;
extern M2C_UNK data_020e22f8;

M2C_UNK *func_02008954(void) {
    if (!(M2C_FIELD(&data_020e21f8, s32 *, 0xFC) & 8)) {
        func_020150c8(&data_020e2244, &data_020e22f8);
        M2C_FIELD(&data_020e21f8, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020e21f8, s32 *, 0xFC) | 8);
    }
    return &data_020e22f8;
}
