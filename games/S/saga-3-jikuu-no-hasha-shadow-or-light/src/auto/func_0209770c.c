/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020976cc();               /* extern */

void func_0209770c(void *arg0, s32 *arg1) {
    s32 sp0;

    sp0 = M2C_FIELD(arg0, s32 *, 0x118) + *arg1;
    func_020976cc(arg0, &sp0);
}
