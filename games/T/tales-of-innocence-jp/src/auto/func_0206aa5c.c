/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e404();               /* extern */

void func_0206aa5c(void *arg0, s32 arg1, s32 arg2) {
    func_0201e404(M2C_FIELD(arg0, s32 *, 0), arg1 - 1, arg2 - 2);
    func_0201e404(M2C_FIELD(arg0, s32 *, 4), arg1 - 1, arg2 + 6);
    func_0201e404(M2C_FIELD(arg0, s32 *, 8), arg1 + 1, arg2 + 1);
    func_0201e404(M2C_FIELD(arg0, s32 *, 0xC), arg1 + 1, arg2 + 9);
}
