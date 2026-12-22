/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a604();              /* extern */
M2C_UNK func_0203a674();                   /* extern */
M2C_UNK func_02049ea8();              /* extern */

void func_02050d44(void *arg0) {
    M2C_UNK sp0;

    func_0203a604(&sp0, M2C_FIELD(arg0, s32 *, 0x10));
    func_02049ea8(M2C_FIELD(arg0, s32 *, 0x18), &sp0);
    func_0203a674(&sp0);
}
