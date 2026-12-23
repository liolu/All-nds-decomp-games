/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204ae70();                         /* extern */

void func_02095f58(void *arg0, s32 arg1, s32 arg2) {
    func_0204ae70(arg0 + 0x6C);
    M2C_FIELD(arg0, s32 *, 0x48) = arg2;
}
