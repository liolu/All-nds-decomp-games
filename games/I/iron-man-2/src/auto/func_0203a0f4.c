/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9c50();                       /* extern */
M2C_UNK func_01ff9d28();                  /* extern */

void func_0203a0f4(s32 arg0, s32 *arg1) {
    s32 sp0;

    sp0   = *arg1;
    *arg1 = 0x80000000;
    func_01ff9d28(arg0 + 0x5C, &sp0);
    func_01ff9c50(&sp0);
}
