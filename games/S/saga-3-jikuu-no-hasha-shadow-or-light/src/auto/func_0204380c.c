/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020382d0();                            /* extern */
extern M2C_UNK data_0210f57c;

void *func_0204380c(void *arg0) {
    func_020382d0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210f57c;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = -1;
    return arg0;
}
