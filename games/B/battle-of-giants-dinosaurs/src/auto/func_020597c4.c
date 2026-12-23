/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f6e4();                    /* extern */
M2C_UNK func_02051b18();               /* extern */

void func_020597c4(void *arg0) {
    func_02051b18(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 8), 0x400);
    func_0203f6e4(M2C_FIELD(arg0, s32 *, 8), 0x400);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
