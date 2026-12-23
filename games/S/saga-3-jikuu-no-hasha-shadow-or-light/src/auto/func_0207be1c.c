/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02072064();                            /* extern */
extern M2C_UNK data_0211f7b4;

void *func_0207be1c(void *arg0) {
    func_02072064();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211f7b4;
    M2C_FIELD(arg0, s32 *, 0x190)  = -1;
    return arg0;
}
