/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210a6b0(); /* extern */
extern M2C_UNK data_0215e2f8;
extern M2C_UNK data_0215e370;

void func_0201b144(void *arg0) {
    func_0210a6b0(0xBF000, 0, 0, 0xFF000, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0x1000, &data_0215e2f8);
    M2C_FIELD(&data_0215e370, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_0215e370, s32 *, 0x7C) & ~0x50);
}
