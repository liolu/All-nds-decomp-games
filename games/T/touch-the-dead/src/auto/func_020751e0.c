/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02053fb8();                         /* extern */

void *func_020751e0(void *arg0) {
    func_02053fb8(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0xF4)  = 0;
    M2C_FIELD(arg0, s32 *, 0xF8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xFC)  = -1;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 8)     = 0;
    M2C_FIELD(arg0, s32 *, 0)     = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    return arg0;
}
