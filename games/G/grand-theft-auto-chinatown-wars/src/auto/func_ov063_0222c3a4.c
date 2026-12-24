/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001968();              /* extern */
M2C_UNK func_ov063_0222c3cc(); /* extern */

void func_ov063_0222c3a4(s32 arg0, s32 arg1) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_02001968(&sp0, arg0);
    func_ov063_0222c3cc(&sp4, &sp0, arg1);
    func_02001960(arg0, &sp4);
}
