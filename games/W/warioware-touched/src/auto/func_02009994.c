/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005da0();    /* extern */
M2C_UNK func_02092d64(); /* extern */
extern M2C_UNK data_020c6218;
extern M2C_UNK func_020097a0;
extern M2C_UNK func_02009a1c;

void *func_02009994(void *arg0, s32 arg1) {
    void *temp_r5;

    func_02005da0(arg0, 0, 0);
    temp_r5                        = arg0 + 0x134;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c6218;
    M2C_FIELD(arg0, s32 *, 0x130)  = 0;
    func_02092d64(temp_r5, 8, 4, &func_02009a1c, &func_020097a0);
    M2C_FIELD(temp_r5, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x180)   = 0;
    M2C_FIELD(arg0, s32 *, 0x12C)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x158)   = -1;
    M2C_FIELD(arg0, s8 *, 0x15C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15D)    = 0;
    return arg0;
}
