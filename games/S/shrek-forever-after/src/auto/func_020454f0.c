/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020454e8();           /* extern */
M2C_UNK func_02045544();       /* extern */

void *func_020454f0(void *arg0) {
    M2C_UNK sp4;
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
    func_020454e8(&sp4, arg0 + 8);
    func_02045544(&sp0, &sp4, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = sp0;
    return arg0;
}
