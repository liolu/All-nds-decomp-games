/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020576a0();          /* extern */

void func_020576f8(s32 *arg0, void *arg1) {
    s32 sp0;

    func_020576a0(&sp0, arg1, M2C_FIELD(arg1, s32 *, 0x27C));
    *arg0 = sp0;
}
