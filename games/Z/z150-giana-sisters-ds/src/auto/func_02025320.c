/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201dd5c();        /* extern */
extern M2C_UNK data_02066d48;
extern M2C_UNK data_02066d7c;
extern M2C_UNK data_02066dfc;

M2C_UNK *func_02025320(void) {
    if (!(M2C_FIELD(&data_02066d7c, s32 *, 0x7C) & 8)) {
        func_0201dd5c(&data_02066d48, &data_02066dfc);
        M2C_FIELD(&data_02066d7c, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_02066d7c, s32 *, 0x7C) | 8);
    }
    return &data_02066dfc;
}
