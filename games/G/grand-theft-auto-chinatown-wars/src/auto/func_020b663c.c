/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b6674();                      /* extern */
M2C_UNK func_020b66c0();   /* extern */
s32 func_020b7774();                        /* extern */

void func_020b663c(void *arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;

    sp4 = 0;
    if (arg1 == 4) {
        sp0 = M2C_FIELD(arg0, s32 *, 0xAC);
    } else {
        func_020b66c0(arg0, arg1, &sp4, &sp0);
    }
    func_020b6674(arg0 + 0x1C + (0x14 * func_020b7774(sp4, sp0)));
}
