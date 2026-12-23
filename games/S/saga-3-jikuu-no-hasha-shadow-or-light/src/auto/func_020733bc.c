/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02046a7c();                            /* extern */
M2C_UNK func_0205006c();            /* extern */
extern M2C_UNK data_0211c9fc;

void *func_020733bc(void *arg0) {
    func_02046a7c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211c9fc;
    M2C_FIELD(arg0, s32 *, 0xCC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xDC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE0)   = -1;
    M2C_FIELD(arg0, s8 *, 0xE4)    = 0;
    func_0205006c(arg0 + 0xE8, 0, 0x14);
    return arg0;
}
