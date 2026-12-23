/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02097dfc();                 /* extern */

void func_02097dcc(void *arg0) {
    func_02097dfc(arg0, M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
