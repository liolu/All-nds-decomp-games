/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202e0a8();                            /* extern */
M2C_UNK func_0204d858();                      /* extern */
extern M2C_UNK data_02128548;

void *func_020ad9c8(void *arg0) {
    func_0202e0a8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02128548;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    func_0204d858(arg0 + 0x78);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    return arg0;
}
