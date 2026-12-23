/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02024c88();                      /* extern */
M2C_UNK func_020480ac();                      /* extern */

void *func_02024d98(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_020480ac(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    temp_r4                      = arg0 + 0x20;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r4, s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
    func_020480ac(temp_r4 + 0xC);
    M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40)    = 0;
    M2C_FIELD(arg0, s32 *, 0x44)    = 0;
    M2C_FIELD(arg0, s32 *, 0x48)    = 0x1000;
    func_02024c88(arg0 + 0x4C);
    return arg0;
}
