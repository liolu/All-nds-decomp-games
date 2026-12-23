/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020e4d00(s32 arg0, void *arg1, s32 *arg2) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg1, void **, 4);
    *arg2   = M2C_FIELD(temp_r0, s32 *, 0xC) - M2C_FIELD(temp_r0, s32 *, 4);
    return 0;
}
