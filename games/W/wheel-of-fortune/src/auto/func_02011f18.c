/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02011950();          /* extern */
M2C_UNK func_0201497c();              /* extern */
M2C_UNK func_0201499c();                 /* extern */

void func_02011f18(void *arg0, s32 arg1) {
    s32 sp0;

    func_0201499c(arg0, arg0 + 0x678);
    sp0 = M2C_FIELD(arg0, s32 *, 0x194);
    func_02011950(arg0 + 0x678, arg1, &sp0);
    func_0201497c(arg0, arg0 + 0x678);
}
