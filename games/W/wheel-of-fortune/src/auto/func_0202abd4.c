/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202aa5c();        /* extern */
extern M2C_UNK data_020ec874;
extern M2C_UNK data_020ec8ec;
extern M2C_UNK data_020eca2c;

M2C_UNK *func_0202abd4(void) {
    if (!(M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) & 0x10)) {
        func_0202aa5c(&data_020ec874, &data_020eca2c);
        M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) | 0x10);
    }
    return &data_020eca2c;
}
