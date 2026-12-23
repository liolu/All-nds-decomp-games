/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203ff14();                    /* extern */
M2C_UNK func_02145e98();             /* extern */

void func_02145758(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    func_02145e98(&sp0, arg0, arg1);
    if (sp0 != 0) {
        func_0203ff14(sp0 + 0x14, arg2);
    }
}
