/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc84c();               /* extern */

void func_0205f4fc(void *arg0, s32 arg1) {
    func_020cc84c(arg1, M2C_FIELD(arg0, s32 *, 4), 0x10);
    func_020cc84c(arg1, M2C_FIELD(arg0, s32 *, 8), 0x10);
    func_020cc84c(arg1, M2C_FIELD(arg0, s32 *, 0xC), 0x10);
}
