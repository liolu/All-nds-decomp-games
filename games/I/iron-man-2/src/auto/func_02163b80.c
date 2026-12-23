/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02160968();                              /* extern */

s32 func_02163b80(s32 arg0, void *arg1) {
    void *temp_r0;

    temp_r0                      = func_02160968();
    M2C_FIELD(arg1, s32 *, 0x20) = 0;
    M2C_FIELD(arg1, s32 *, 0x24) = 0;
    M2C_FIELD(arg1, s32 *, 0x28) = 0;
    M2C_FIELD(arg1, s32 *, 0x2C) = 0;
    M2C_FIELD(arg1, s32 *, 0)    = (s32) M2C_FIELD(temp_r0, s32 *, 0x80);
    M2C_FIELD(arg1, s32 *, 4)    = 0;
    M2C_FIELD(arg1, s32 *, 8)    = 0;
    M2C_FIELD(arg1, s32 *, 0xC)  = 0;
    M2C_FIELD(arg1, s32 *, 0x10) = 0x7FFFFFFF;
    M2C_FIELD(arg1, s32 *, 0x14) = 0;
    M2C_FIELD(arg1, s32 *, 0x18) = 0x7FFFFFFF;
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    return 0;
}
