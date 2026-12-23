/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02037fc8();                            /* extern */
extern M2C_UNK data_0210f490;

void *func_02042448(void *arg0) {
    func_02037fc8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210f490;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = -1;
    return arg0;
}
