/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov000_021fd768();                       /* extern */
M2C_UNK func_ov000_021ff1a0();        /* extern */
M2C_UNK func_ov000_021ff9f4(); /* extern */

void func_ov000_021ff9d0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_ov000_021ff9f4(sp0, 0, func_ov000_021fd768(arg2), 0xC);
    func_ov000_021ff1a0(arg1, sp0);
}
