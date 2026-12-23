/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a8ca8();        /* extern */
extern M2C_UNK data_020ec8b8;
extern M2C_UNK data_020ec8ec;
extern M2C_UNK data_020ec96c;

M2C_UNK *func_0202aa30(void) {
    if (!(M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) & 8)) {
        func_020a8ca8(&data_020ec8b8, &data_020ec96c);
        M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) | 8);
    }
    return &data_020ec96c;
}
