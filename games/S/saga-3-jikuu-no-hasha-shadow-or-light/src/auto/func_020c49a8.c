/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020acd9c();                            /* extern */
extern M2C_UNK data_0212bfbc;

void *func_020c49a8(void *arg0) {
    func_020acd9c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212bfbc;
    M2C_FIELD(arg0, s8 *, 0x58)    = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0xF;
    return arg0;
}
