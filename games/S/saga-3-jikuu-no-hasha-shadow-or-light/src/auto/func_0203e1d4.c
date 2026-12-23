/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02039fa0();                            /* extern */
extern M2C_UNK data_0210f438;

void *func_0203e1d4(void *arg0) {
    func_02039fa0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210f438;
    M2C_FIELD(arg0, s32 *, 0x64)   = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x60)   = -1;
    return arg0;
}
