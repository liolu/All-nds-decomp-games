/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a454c();        /* extern */

void func_020a4568(M2C_UNK arg0, void *arg1, s32 arg2) {
    func_020a454c(arg0, arg1, arg2 + M2C_FIELD(arg1, s32 *, 0x18));
}
