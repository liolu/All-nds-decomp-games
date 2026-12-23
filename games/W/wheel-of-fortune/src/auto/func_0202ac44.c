/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202ac00();                            /* extern */
extern M2C_UNK data_020ec8ec;
extern M2C_UNK data_020ec99c;

M2C_UNK *func_0202ac44(void) {
    if (!(M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) & 0x80)) {
        func_0202ac00();
        M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) | 0x80);
    }
    return &data_020ec99c;
}
