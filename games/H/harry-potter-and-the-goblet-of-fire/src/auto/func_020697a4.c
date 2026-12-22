/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a674();                       /* extern */

void func_020697a4(void *arg0) {
    s32 sp0;

    sp0 = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32 *), 0x18)(arg0, &sp0);
    func_0203a674(&sp0);
}
