/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a674();                   /* extern */
M2C_UNK func_0203a678();              /* extern */
M2C_UNK func_020b4500(); /* extern */

void func_020b3108(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r1;

    func_0203a678(&sp0, 0x042FC530);
    func_020b4500(arg0, &sp0, arg0 + 0x284, 0x25AA);
    func_0203a674(&sp0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x26C);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x26C) = (s32) (temp_r1 - 1);
    }
}
