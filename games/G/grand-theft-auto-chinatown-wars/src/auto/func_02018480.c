/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK (*func_0201849c(M2C_UNK, s32))(s32, void *, s32); /* extern */

void func_02018480(M2C_UNK arg0, s32 arg1, void *arg2, s32 arg3) {
    func_0201849c(arg0, M2C_FIELD(arg2, s32 *, 0xC))(arg1, arg2, arg3);
}
