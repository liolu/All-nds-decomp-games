/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021112f8();
u16 func_021200cc(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];

    (*(s32 *) sp0) = 8;
    if (func_021112f8(arg0, (s32) sp4, (s32) sp0) == -1) {
        return 0U;
    }
    return M2C_FIELD(sp0, u16 *, 6);
}
