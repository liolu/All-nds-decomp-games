/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02018618();               /* extern */
s32 func_0203a4c8();                           /* extern */
M2C_UNK func_02060a58();                            /* extern */

void func_0206851c(s32 arg0, void *arg1) {
    s32 sp0;

    func_02060a58();
    sp0 = M2C_FIELD(arg1, s32 *, 0x18);
    func_02018618(arg0 + 0x48, func_0203a4c8(&sp0), 1);
}
