/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204f400(); /* extern */

void func_0201e988(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    func_0204f400(arg0 + 4, arg0 + 0x2C, 0x1E, 0xC, 4);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), M2C_UNK(**)(void *, s32), 4)(arg0 + 4, 0);
    M2C_FIELD(arg0, s32 *, 0x480C) = 1;
    M2C_FIELD(arg0, s32 *, 0x4810) = 0;
    M2C_FIELD(arg0, s32 *, 0x4814) = 0;
}
