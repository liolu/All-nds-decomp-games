/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0207e120();                            /* extern */
extern M2C_UNK data_0211fd58;

void *func_0207e760(void *arg0) {
    func_0207e120();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211fd58;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC4)   = 0;
    return arg0;
}
