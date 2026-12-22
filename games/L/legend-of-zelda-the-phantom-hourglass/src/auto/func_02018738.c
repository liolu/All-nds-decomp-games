#include "m2c.h"

M2C_UNK func_020186e0();                            /* extern */
extern M2C_UNK data_027e037c;
extern M2C_UNK data_027e04ac;

M2C_UNK *func_02018738(void) {
    if (!(M2C_FIELD(&data_027e037c, s32 *, 0xFC) & 0x80)) {
        func_020186e0();
        M2C_FIELD(&data_027e037c, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_027e037c, s32 *, 0xFC) | 0x80);
    }
    return &data_027e04ac;
}
