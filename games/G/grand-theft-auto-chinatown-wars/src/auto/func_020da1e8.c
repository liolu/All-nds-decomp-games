/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff78c();                            /* extern */

void func_020da1e8(s32 arg0, void *arg1) {
    if ((s32) M2C_FIELD(arg1, s8 *, 0x19) >= 0xF) {
        M2C_FIELD(arg1, s8 *, 0x1A) = -2;
    }
    func_01fff78c(arg0);
}
