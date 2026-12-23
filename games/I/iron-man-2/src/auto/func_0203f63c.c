/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203e378();                      /* extern */
M2C_UNK func_0203f814();                      /* extern */

void *func_0203f63c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_0203e378(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0203f814(arg0);
    return arg0;
}
