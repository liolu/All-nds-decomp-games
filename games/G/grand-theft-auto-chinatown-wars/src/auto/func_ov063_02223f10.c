/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();              /* extern */
M2C_UNK func_ov063_02223f2c();   /* extern */

void func_ov063_02223f10(s32 arg0, s32 arg1) {
    M2C_UNK sp0;

    func_ov063_02223f2c(&sp0, arg0, arg1);
    func_02001960(arg0, &sp0);
}
