/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02013bb4();          /* extern */
M2C_UNK func_0201699c();              /* extern */
M2C_UNK func_020169bc();                 /* extern */

void func_020141dc(void *arg0, s32 arg1) {
    s32 sp0;

    func_020169bc(arg0, arg0 + 0x670);
    sp0 = M2C_FIELD(arg0, s32 *, 0x194);
    func_02013bb4(arg0 + 0x670, arg1, &sp0);
    func_0201699c(arg0, arg0 + 0x670);
}
