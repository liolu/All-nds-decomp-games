/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02057d68();                      /* extern */
M2C_UNK func_02058100();                    /* extern */

void func_020580e0(s32 arg0) {
    s32 *sp0;

    func_02057d68(&sp0);
    func_02058100(arg0, (u32) (*sp0 << 0x16) >> 0x1E);
}
