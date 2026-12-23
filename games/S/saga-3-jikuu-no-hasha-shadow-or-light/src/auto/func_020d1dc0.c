/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020d0d84();                            /* extern */
extern M2C_UNK data_02130924;

void *func_020d1dc0(void *arg0) {
    func_020d0d84();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02130924;
    M2C_FIELD(arg0, s32 *, 0xE0)   = 5;
    M2C_FIELD(arg0, s32 *, 0xE4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE8)   = 0;
    return arg0;
}
