/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

s32 func_02080164(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0);
    temp_r4 = *arg1;
    if (((s32) (temp_r5 - temp_r4) > (s32) *arg4) || ((s32) (temp_r5 + temp_r4) < (s32) *arg2)) {
        return 0;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (((s32) (temp_r2 - temp_r4) > (s32) *arg5) || ((s32) (temp_r2 + temp_r4) < (s32) *arg3)) {
        return 0;
    }
    return 1;
}
