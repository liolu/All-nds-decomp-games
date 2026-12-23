/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020d0228();                            /* extern */
extern M2C_UNK data_0212f928;

void *func_020d025c(void *arg0) {
    func_020d0228();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212f928;
    M2C_FIELD(arg0, s32 *, 0x68)   = -1;
    return arg0;
}
