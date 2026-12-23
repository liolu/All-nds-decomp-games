/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02054fdc();                      /* extern */
M2C_UNK func_02055108();                      /* extern */

void *func_02055034(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s16 *, 4)    = 0;
    M2C_FIELD(arg0, s16 *, 6)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    func_02054fdc(arg0 + 0x20);
    M2C_FIELD(arg0, s8 *, 0x44) = 1;
    M2C_FIELD(arg0, s8 *, 0x45) = 0;
    func_02055108(arg0);
    return arg0;
}
