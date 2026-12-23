/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201d708();               /* extern */
M2C_UNK func_020ca7ec();            /* extern */

void func_020caf68(void *arg0, s32 arg1, s32 arg2) {
    func_020ca7ec(arg0, arg1, arg2 + 1);
    func_0201d708(M2C_FIELD(arg0, s32 *, 0xF4), arg1, arg2);
}
