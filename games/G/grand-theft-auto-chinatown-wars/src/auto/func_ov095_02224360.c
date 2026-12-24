/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2b90();         /* extern */
M2C_UNK func_ov095_02224310(); /* extern */

void func_ov095_02224360(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_020a2b90(&sp4);
    func_020a2b90(&sp0, arg1 + 4, arg2 + 4);
    func_ov095_02224310(arg0, &sp4, &sp0);
}
