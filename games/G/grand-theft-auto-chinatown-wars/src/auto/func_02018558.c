/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136ea8();            /* extern */

void func_02018558(void *arg0, s32 arg1, void *arg2) {
    func_02136ea8(arg2, M2C_FIELD(arg0, s32 *, 8) + arg1, M2C_FIELD(arg2, u16 *, 8));
}
