/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02111170();              /* extern */
M2C_UNK func_0212f900();                   /* extern */
M2C_UNK func_0212f908();         /* extern */
M2C_UNK func_0212f910();        /* extern */

void func_021111ac(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10[22];
    s32 sp0[4];

    func_0212f900(sp10);
    func_0212f908(sp10, arg0, arg1);
    func_0212f910(sp0, sp10);
    func_02111170(sp0, arg2);
}
