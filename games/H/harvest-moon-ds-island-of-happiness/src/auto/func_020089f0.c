#include "m2c.h"

M2C_UNK func_02008998();                            /* extern */
extern M2C_UNK data_020e21f8;
extern M2C_UNK data_020e2328;

M2C_UNK *func_020089f0(void) {
    if (!(M2C_FIELD(&data_020e21f8, s32 *, 0xFC) & 0x80)) {
        func_02008998();
        M2C_FIELD(&data_020e21f8, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020e21f8, s32 *, 0xFC) | 0x80);
    }
    return &data_020e2328;
}
