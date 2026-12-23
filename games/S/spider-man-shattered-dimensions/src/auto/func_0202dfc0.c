/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02109b24();        /* extern */
extern M2C_UNK data_0215e33c;
extern M2C_UNK data_0215e370;
extern M2C_UNK data_0215e3f0;

M2C_UNK *func_0202dfc0(void) {
    if (!(M2C_FIELD(&data_0215e370, s32 *, 0x7C) & 8)) {
        func_02109b24(&data_0215e33c, &data_0215e3f0);
        M2C_FIELD(&data_0215e370, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_0215e370, s32 *, 0x7C) | 8);
    }
    return &data_0215e3f0;
}
