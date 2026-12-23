/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203935c();                      /* extern */
M2C_UNK func_0203b8a8();                      /* extern */

void *func_0203b6d0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_0203935c(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0203b8a8(arg0);
    return arg0;
}
