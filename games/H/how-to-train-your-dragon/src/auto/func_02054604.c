/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020480ac();                      /* extern */

void *func_02054604(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s8 *, 4)     = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s8 *, 0xC)   = 0;
    M2C_FIELD(arg0, s8 *, 0xD)   = 0;
    temp_r4                      = arg0 + 0x10;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r4, s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
    func_020480ac(temp_r4 + 0xC);
    M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
    return arg0;
}
