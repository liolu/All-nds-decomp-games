/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204d390();                            /* extern */
extern M2C_UNK data_020605e4;

void *func_0204d640(void *arg0) {
    func_0204d390();
    M2C_FIELD(arg0, s32 *, 0x64)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020605e4;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x68)   = 0xFFFFF000;
    return arg0;
}
