/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02042b68();                            /* extern */
extern M2C_UNK data_0205f9a8;

void *func_02042810(void *arg0) {
    func_02042b68();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205f9a8;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    return arg0;
}
