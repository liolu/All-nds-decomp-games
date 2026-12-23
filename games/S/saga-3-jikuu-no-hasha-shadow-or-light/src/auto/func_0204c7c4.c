/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0205006c();            /* extern */
extern M2C_UNK data_021148b8;

void *func_0204c7c4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021148b8;
    M2C_FIELD(arg0, s8 *, 0xC)     = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    func_0205006c(arg0 + 4, 0, 8);
    return arg0;
}
