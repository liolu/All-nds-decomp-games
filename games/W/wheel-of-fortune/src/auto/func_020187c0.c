/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a9650(); /* extern */
extern M2C_UNK data_020ec874;
extern M2C_UNK data_020ec8ec;

void func_020187c0(void *arg0) {
    func_020a9650(M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, s32 *, 0x8C),
                  M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0x1000, &data_020ec874);
    M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_020ec8ec, s32 *, 0x7C) & ~0x50);
}
