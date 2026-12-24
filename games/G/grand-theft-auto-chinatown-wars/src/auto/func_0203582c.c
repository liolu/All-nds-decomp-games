/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02003350();                           /* extern */
M2C_UNK func_020c8bf8();                    /* extern */

void func_0203582c(void *arg0, s32 arg1) {
    s32 sp0;

    sp0 = M2C_FIELD(arg0, s32 *, 0xE7C);
    func_020c8bf8(func_02003350(&sp0) + 0x78, arg1);
}
