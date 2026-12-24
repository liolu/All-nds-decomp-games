/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020249e8(void **arg0, void *arg1) {
    s32 sp4[3];
    s32 sp0[1];
    void *temp_r2;

    (*(s32 *) sp0)           = 0x1000;
    temp_r2                  = arg1 + 0x30;
    (*(s32 *) sp4)           = M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(sp4, s32 *, 4) = M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(sp4, s32 *, 8) = M2C_FIELD(temp_r2, s32 *, 8);
    if (M2C_FIELD(*arg0, s32(**)(void **, s32 *, s32 *), 0x1C)(arg0, sp4, sp0) == 0) {
        return 1;
    }
    return 0;
}
