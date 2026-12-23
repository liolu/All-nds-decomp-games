/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02070e60();                            /* extern */
extern M2C_UNK data_02117d8c;

void *func_02070eac(void *arg0) {
    func_02070e60();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02117d8c;
    M2C_FIELD(arg0, s32 *, 0x13C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x140)  = 0;
    M2C_FIELD(arg0, s32 *, 0x144)  = 0;
    M2C_FIELD(arg0, s8 *, 0x148)   = 0;
    return arg0;
}
