#include "m2c.h"

M2C_UNK func_02018494();        /* extern */
extern M2C_UNK data_027e037c;
extern M2C_UNK data_027e0384;
extern M2C_UNK data_027e053c;

M2C_UNK *func_0201869c(void) {
    if (!(M2C_FIELD(&data_027e037c, s32 *, 0xFC) & 0x10)) {
        func_02018494(&data_027e0384, &data_027e053c);
        M2C_FIELD(&data_027e037c, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_027e037c, s32 *, 0xFC) | 0x10);
    }
    return &data_027e053c;
}
