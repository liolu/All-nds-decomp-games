/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020617b4();              /* extern */
M2C_UNK func_0206235c();              /* extern */
s32 func_020d37e8();                                /* extern */

void func_02061790(void *arg0) {
    M2C_UNK sp0;

    M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C4) + 1);
    func_0206235c(&sp0, M2C_FIELD(arg0, s32 *, 0x18));
    func_020617b4(func_020d37e8(), &sp0);
}
