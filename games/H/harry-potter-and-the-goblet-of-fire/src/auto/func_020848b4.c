/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a674();                   /* extern */
M2C_UNK func_0203a678();              /* extern */
void *func_0203b284();                     /* extern */
M2C_UNK func_0206ee2c();                            /* extern */

void func_020848b4(void *arg0) {
    M2C_UNK sp0;
    void *temp_r4;

    func_0206ee2c();
    if (M2C_FIELD(arg0, s32 *, 0x6C) == 1) {
        func_0203a678(&sp0, 0x1A78E91B);
        temp_r4 = func_0203b284(&sp0);
        func_0203a674(&sp0);
        M2C_FIELD(temp_r4, s8 *, 0xC) = 1;
    }
}
