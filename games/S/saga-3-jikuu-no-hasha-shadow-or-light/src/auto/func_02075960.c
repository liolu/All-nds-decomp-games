/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff86c0();                            /* extern */
extern M2C_UNK data_0211bc94;

void *func_02075960(void *arg0) {
    func_01ff86c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211bc94;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    return arg0;
}
