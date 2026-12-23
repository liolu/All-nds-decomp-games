/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02083048();                         /* extern */

void func_0207b164(void *arg0) {
    func_02083048(M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_02083048(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
