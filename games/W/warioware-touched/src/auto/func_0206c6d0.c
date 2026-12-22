/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020775c8();        /* extern */
extern M2C_UNK data_0226a964;
extern M2C_UNK data_0226a9b0;
extern M2C_UNK data_0226aa64;

M2C_UNK *func_0206c6d0(void) {
    if (!(M2C_FIELD(&data_0226a964, s32 *, 0xFC) & 4)) {
        func_020775c8(&data_0226a9b0, &data_0226aa64);
        M2C_FIELD(&data_0226a964, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_0226a964, s32 *, 0xFC) | 4);
    }
    return &data_0226aa64;
}
