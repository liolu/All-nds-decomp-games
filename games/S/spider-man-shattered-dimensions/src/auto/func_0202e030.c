/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202dfec();                            /* extern */
extern M2C_UNK data_0215e370;
extern M2C_UNK data_0215e420;

M2C_UNK *func_0202e030(void) {
    if (!(M2C_FIELD(&data_0215e370, s32 *, 0x7C) & 0x80)) {
        func_0202dfec();
        M2C_FIELD(&data_0215e370, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_0215e370, s32 *, 0x7C) | 0x80);
    }
    return &data_0215e420;
}
