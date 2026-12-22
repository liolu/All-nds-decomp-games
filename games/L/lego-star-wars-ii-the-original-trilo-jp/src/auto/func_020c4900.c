/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020c4870();                            /* extern */
extern M2C_UNK data_027e0c14;
extern M2C_UNK data_027e0d74;

M2C_UNK *func_020c4900(void) {
    if (!(M2C_FIELD(&data_027e0c14, s32 *, 0xFC) & 0x80)) {
        func_020c4870();
        M2C_FIELD(&data_027e0c14, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_027e0c14, s32 *, 0xFC) | 0x80);
    }
    return &data_027e0d74;
}
