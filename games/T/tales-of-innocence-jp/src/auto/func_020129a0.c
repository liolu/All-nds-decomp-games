/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204fa6c();                    /* extern */

void func_020129a0(void *arg0, s32 arg1) {
    func_0204fa6c(arg1, M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
