/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a979c(); /* extern */
extern M2C_UNK data_020ec874;
extern M2C_UNK data_020ec8ec;

void func_02018830(void *arg0) {
    void *temp_r3;

    temp_r3 = arg0 + 0x3C;
    func_020a979c(M2C_FIELD(temp_r3, s32 *, 0xC), M2C_FIELD(temp_r3, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x3C),
                  M2C_FIELD(temp_r3, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0x1000, &data_020ec874);
    M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) & ~0x50);
}
