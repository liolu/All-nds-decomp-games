/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039f18();                         /* extern */

void *func_02005468(void *arg0) {
    void *temp_r4;

    temp_r4                      = arg0 + 0x20;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r4, s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
    func_02039f18(temp_r4 + 0xC);
    M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
    return arg0;
}
