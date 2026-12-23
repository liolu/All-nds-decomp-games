/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0206b6c8();                            /* extern */
extern M2C_UNK data_0212e6e4;

void *func_02068420(void *arg0) {
    func_0206b6c8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212e6e4;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    return arg0;
}
