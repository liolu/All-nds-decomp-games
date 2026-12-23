/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203a05c();                      /* extern */
extern M2C_UNK data_0212f3a0;

void *func_0207c448(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212f3a0;
    func_0203a05c(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    return arg0;
}
