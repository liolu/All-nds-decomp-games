/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020576cc();          /* extern */

void func_02057714(s32 *arg0, void *arg1) {
    s32 sp0;

    func_020576cc(&sp0, arg1, M2C_FIELD(arg1, s32 *, 0x27C));
    *arg0 = sp0;
}
