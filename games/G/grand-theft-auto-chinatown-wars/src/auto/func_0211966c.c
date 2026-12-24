/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021196ac();
extern M2C_UNK func_02119638;

s32 func_0211966c(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 sp0[4];

    (*(s32 *) sp0)            = arg1;
    M2C_FIELD(sp0, s32 *, 12) = 0;
    M2C_FIELD(sp0, s32 *, 4)  = arg2;
    M2C_FIELD(sp0, s32 **, 8) = arg3;
    func_021196ac(arg0, (s32) &func_02119638, (s32) sp0);
    if (M2C_FIELD(sp0, s32 *, 12) == 0) {
        *arg3 = 0;
    }
    return 0;
}
