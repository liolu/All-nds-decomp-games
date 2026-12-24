/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
s32 func_020a29e0();            /* extern */
M2C_UNK func_020a29ec();              /* extern */

void func_ov097_0222853c(M2C_UNK *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_020a29ec(&sp0, arg2);
    func_02001968(&sp4, arg1);
    func_02001968(arg0, func_020a29e0(&sp4, &sp0));
}
