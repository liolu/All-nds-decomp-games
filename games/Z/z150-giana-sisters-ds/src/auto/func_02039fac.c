/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b92c();                 /* extern */
M2C_UNK func_0202d730();                 /* extern */
M2C_UNK func_0203a1e0();                      /* extern */

void func_02039fac(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
            func_0202d730(arg0 + 4, 0);
        } else {
            func_0202b92c(arg0 + 4, 0);
        }
    }
    func_0203a1e0(arg0);
}
