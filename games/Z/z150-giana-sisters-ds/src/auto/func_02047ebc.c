/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02047df8();                            /* extern */
extern M2C_UNK data_0205fdbc;

void *func_02047ebc(void *arg0) {
    func_02047df8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205fdbc;
    M2C_FIELD(arg0, s8 *, 0x5A)    = 0;
    M2C_FIELD(arg0, s8 *, 0x5B)    = 0;
    return arg0;
}
