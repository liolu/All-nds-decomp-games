/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210f478();             /* extern */

s32 func_02053918(void *arg0) {
    s32 sp0;

    sp0 = (s32) M2C_FIELD(arg0, u16 *, 8);
    func_0210f478(0x20, &sp0, 1);
    return 1;
}
