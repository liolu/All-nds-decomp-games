/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202e184();                            /* extern */
extern M2C_UNK data_0211e5b0;

void *func_0207ac1c(void *arg0) {
    func_0202e184();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211e5b0;
    M2C_FIELD(arg0, s8 *, 0xB8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    return arg0;
}
