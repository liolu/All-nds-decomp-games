/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d3d3c(); /* extern */

void func_020d4928(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s16 *arg3) {
    s16 sp0;

    sp0 = *arg3;
    func_020d3d3c(M2C_FIELD(arg0, s32 *, 0x18), arg1, arg2, &sp0);
}
