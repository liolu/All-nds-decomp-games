/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020c4624();        /* extern */
extern M2C_UNK data_027e0c14;
extern M2C_UNK data_027e0c1c;
extern M2C_UNK data_027e0dd4;

M2C_UNK *func_020c482c(void) {
    if (!(M2C_FIELD(&data_027e0c14, s32 *, 0xFC) & 0x10)) {
        func_020c4624(&data_027e0c1c, &data_027e0dd4);
        M2C_FIELD(&data_027e0c14, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_027e0c14, s32 *, 0xFC) | 0x10);
    }
    return &data_027e0dd4;
}
