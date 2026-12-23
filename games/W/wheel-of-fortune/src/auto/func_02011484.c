/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200f934();              /* extern */
M2C_UNK func_02011354();                            /* extern */

void *func_02011484(void *arg0, void *arg1) {
    func_02011354();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        func_0200f934(arg0, arg1);
    }
    return arg0;
}
