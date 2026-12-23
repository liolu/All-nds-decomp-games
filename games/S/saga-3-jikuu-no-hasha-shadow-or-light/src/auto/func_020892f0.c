/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020715d0();                            /* extern */
extern M2C_UNK data_02123f94;

void *func_020892f0(void *arg0) {
    func_020715d0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02123f94;
    M2C_FIELD(arg0, s32 *, 0xEC)   = 0;
    return arg0;
}
