/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202534c();                            /* extern */
extern M2C_UNK data_02066d7c;
extern M2C_UNK data_02066e5c;

M2C_UNK *func_020253b4(void) {
    if (!(M2C_FIELD(&data_02066d7c, s32 *, 0x7C) & 0x80)) {
        func_0202534c();
        M2C_FIELD(&data_02066d7c, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_02066d7c, s32 *, 0x7C) | 0x80);
    }
    return &data_02066e5c;
}
