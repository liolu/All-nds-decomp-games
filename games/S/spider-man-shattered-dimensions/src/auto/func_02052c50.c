/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0206b6c8();                            /* extern */
extern M2C_UNK data_0212d460;

void *func_02052c50(void *arg0) {
    func_0206b6c8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212d460;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    return arg0;
}
