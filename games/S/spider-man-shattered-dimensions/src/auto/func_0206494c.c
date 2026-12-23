/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ac65c();                            /* extern */
extern M2C_UNK data_0212e400;

void *func_0206494c(void *arg0) {
    func_020ac65c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212e400;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
