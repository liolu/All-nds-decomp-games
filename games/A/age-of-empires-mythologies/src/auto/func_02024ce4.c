/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020207c8();                      /* extern */

void *func_02024ce4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_020207c8(arg0 + 0x14);
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    return arg0;
}
