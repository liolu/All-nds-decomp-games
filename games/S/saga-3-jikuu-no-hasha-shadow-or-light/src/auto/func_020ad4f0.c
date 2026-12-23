/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204d858();                      /* extern */
M2C_UNK func_02072064();                            /* extern */
extern M2C_UNK data_021287b8;

void *func_020ad4f0(void *arg0) {
    func_02072064();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021287b8;
    func_0204d858(arg0 + 0x190);
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x24)  = 0x1A;
    return arg0;
}
