/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02028034();                            /* extern */
extern M2C_UNK data_0210f69c;

void *func_02029104(void *arg0) {
    func_02028034();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210f69c;
    M2C_FIELD(arg0, s32 *, 0x8C)   = 0x1400;
    M2C_FIELD(arg0, s32 *, 0x90)   = 0;
    M2C_FIELD(arg0, s32 *, 0x94)   = 0;
    return arg0;
}
