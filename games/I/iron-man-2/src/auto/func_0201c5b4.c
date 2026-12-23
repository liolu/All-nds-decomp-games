/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201be70();            /* extern */
M2C_UNK func_0201e280();               /* extern */

void func_0201c5b4(void *arg0, s32 arg1, s32 arg2) {
    func_0201be70(arg0, arg1, arg2 + 1);
    func_0201e280(M2C_FIELD(arg0, s32 *, 0xEC), arg1, arg2);
}
