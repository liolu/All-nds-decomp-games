#include "m2c.h"

M2C_UNK func_01ff8af8();        /* extern */
extern M2C_UNK data_027e037c;
extern M2C_UNK data_027e03c8;
extern M2C_UNK data_027e047c;

M2C_UNK *func_02018450(void) {
    if (!(M2C_FIELD(&data_027e037c, s32 *, 0xFC) & 8)) {
        func_01ff8af8(&data_027e03c8, &data_027e047c);
        M2C_FIELD(&data_027e037c, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_027e037c, s32 *, 0xFC) | 8);
    }
    return &data_027e047c;
}
