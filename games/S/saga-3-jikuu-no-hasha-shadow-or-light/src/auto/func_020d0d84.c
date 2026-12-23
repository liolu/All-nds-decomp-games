/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02046a7c();                            /* extern */
extern M2C_UNK data_021307c4;

void *func_020d0d84(void *arg0) {
    func_02046a7c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021307c4;
    M2C_FIELD(arg0, s32 *, 0xCC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xDC)   = 0;
    return arg0;
}
