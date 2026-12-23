/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210f478();             /* extern */

s32 func_02053578(void *arg0) {
    s32 sp0;

    sp0 = (s32) (u16) M2C_FIELD(arg0, s32 *, 0xC);
    func_0210f478(0x20, &sp0, 1);
    return 1;
}
