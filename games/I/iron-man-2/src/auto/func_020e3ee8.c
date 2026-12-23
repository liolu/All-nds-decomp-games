/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e425c();               /* extern */

void func_020e3ee8(void *arg0) {
    s32 sp0;

    func_020e425c(&sp0, arg0);
    M2C_FIELD(arg0, s32 *, 4) = sp0;
}
