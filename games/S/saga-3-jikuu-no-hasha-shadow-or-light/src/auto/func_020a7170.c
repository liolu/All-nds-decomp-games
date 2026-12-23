/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa430();                            /* extern */
extern M2C_UNK data_02126e34;

void *func_020a7170(void *arg0) {
    func_01ffa430();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02126e34;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0xF;
    return arg0;
}
