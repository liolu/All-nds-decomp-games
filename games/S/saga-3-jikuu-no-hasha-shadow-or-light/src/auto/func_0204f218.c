/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa430();                            /* extern */
extern M2C_UNK data_02115194;

void *func_0204f218(void *arg0) {
    func_01ffa430();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115194;
    M2C_FIELD(arg0, s32 *, 0x58)   = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 1;
    return arg0;
}
