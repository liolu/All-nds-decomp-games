/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02046a7c();                            /* extern */
extern M2C_UNK data_0212cfc0;

void *func_020c5704(void *arg0) {
    func_02046a7c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212cfc0;
    M2C_FIELD(arg0, s8 *, 0xCC)    = 1;
    M2C_FIELD(arg0, s32 *, 0xD0)   = 0;
    return arg0;
}
