/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136ea8();            /* extern */

void func_0201879c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xEC) = arg1;
    func_02136ea8(arg2, arg0 + 0xC4, 0x28);
}
