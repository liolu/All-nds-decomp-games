/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008354();  /* extern */
M2C_UNK func_02008400();                      /* extern */

void *func_0200831c(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0)     = 0;
    M2C_FIELD(arg0, s8 *, 0x13)  = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = 0x10000;
    M2C_FIELD(arg0, s8 *, 0x12)  = 0x10;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0xFF;
    func_02008354(arg0, 0, 0xF, 4, 0xD);
    func_02008400(arg0);
    return arg0;
}
