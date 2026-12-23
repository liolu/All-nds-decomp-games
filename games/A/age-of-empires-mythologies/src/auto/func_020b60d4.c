/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc84c();               /* extern */

void func_020b60d4(void *arg0, s32 arg1) {
    func_020cc84c(arg1, M2C_FIELD(arg0, s32 *, 0x14), 8);
    func_020cc84c(arg1, M2C_FIELD(arg0, s32 *, 0x10), 8);
}
