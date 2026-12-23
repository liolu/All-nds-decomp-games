/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203c994();                /* extern */
M2C_UNK func_0203cca0();                 /* extern */

void func_020f3d10(s32 *arg0, void *arg1) {
    s32 sp4;
    s32 sp0;

    sp4 = *M2C_FIELD(arg1, s32 **, 0x14);
    func_0203c994(&sp0, &sp4);
    func_0203cca0(sp0, arg1 + 8);
    *arg0 = sp0;
}
