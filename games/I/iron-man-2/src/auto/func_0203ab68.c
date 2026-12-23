/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203a85c();           /* extern */
M2C_UNK func_0203abd8();       /* extern */

void *func_0203ab68(void *arg0) {
    M2C_UNK sp4;
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
    func_0203a85c(&sp4, arg0 + 8);
    func_0203abd8(&sp0, &sp4, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = sp0;
    return arg0;
}
