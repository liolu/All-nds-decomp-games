/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02073a18();                            /* extern */
extern M2C_UNK data_0212f298;

void *func_020774b4(void *arg0) {
    func_02073a18();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212f298;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    return arg0;
}
