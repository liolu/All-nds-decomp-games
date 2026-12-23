/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020452b0();            /* extern */
M2C_UNK func_0204586c();         /* extern */

void func_02045848(s32 arg0, void *arg1, s32 arg2) {
    s32 sp4;
    M2C_UNK sp0;

    sp4 = M2C_FIELD(arg1, s32 *, 8);
    func_020452b0(&sp0, &sp4);
    func_0204586c(arg0, &sp0, arg2);
}
