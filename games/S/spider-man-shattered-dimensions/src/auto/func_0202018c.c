/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202005c();                      /* extern */
M2C_UNK func_02039f18();                      /* extern */

void *func_0202018c(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_02039f18(arg0 + 0xC);
    temp_r4                      = arg0 + 0x20;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r4, s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
    func_02039f18(temp_r4 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x48)    = 0x1000;
    M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40)    = 0;
    M2C_FIELD(arg0, s32 *, 0x44)    = 0;
    func_0202005c(arg0 + 0x4C);
    return arg0;
}
