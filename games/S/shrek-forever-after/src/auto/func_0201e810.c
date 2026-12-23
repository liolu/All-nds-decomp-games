/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201e1a0();          /* extern */
M2C_UNK func_02021a54();              /* extern */
M2C_UNK func_02021a74();                 /* extern */

void func_0201e810(void *arg0, s32 arg1) {
    s32 sp0;

    func_02021a74(arg0, arg0 + 0x668);
    sp0 = M2C_FIELD(arg0, s32 *, 0x194);
    func_0201e1a0(arg0 + 0x668, arg1, &sp0);
    func_02021a54(arg0, arg0 + 0x668);
}
