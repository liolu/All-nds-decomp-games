/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02057d68();                      /* extern */
M2C_UNK func_0205816c();                    /* extern */

void func_0205814c(s32 arg0) {
    s32 *sp0;

    func_02057d68(&sp0);
    func_0205816c(arg0, (u32) (*sp0 << 0x18) >> 0x1C);
}
