/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0203a720();                            /* extern */
extern M2C_UNK data_0210f504;

void *func_0203e2fc(void *arg0) {
    func_0203a720();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210f504;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = -1;
    return arg0;
}
