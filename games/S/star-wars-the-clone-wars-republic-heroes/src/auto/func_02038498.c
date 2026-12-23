/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202817c();                  /* extern */

s32 func_02038498(void *arg0) {
    s32 sp0;

    func_0202817c(&sp0, M2C_FIELD(arg0, s32 *, 4));
    if (sp0 >= (s32) M2C_FIELD(arg0, s32 *, 0x48)) {
        return 1;
    }
    return 0;
}
