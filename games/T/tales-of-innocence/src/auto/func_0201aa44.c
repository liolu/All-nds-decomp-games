/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204678c();            /* extern */
M2C_UNK func_02046990();            /* extern */

void func_0201aa44(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s16 *, 0xC) = 0x64;
    func_0204678c(0, arg0 + 0xE, 0x48);
    func_02046990(arg0 + 0x58, 0, 0x8C);
    M2C_FIELD(arg0, s16 *, 0xE4) = 0;
    M2C_FIELD(arg0, s8 *, 0xE6)  = 0;
    func_02046990(arg0 + 0xE7, 0, 0x16);
    M2C_FIELD(arg0, s16 *, 0xFE) = 0;
}
