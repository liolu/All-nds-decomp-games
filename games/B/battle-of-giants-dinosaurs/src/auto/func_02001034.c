/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203d354();                        /* extern */

void func_02001034(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r0;

    temp_r0 = *arg1;
    *arg0   = temp_r0;
    *arg0   = func_0203d354(temp_r0, *arg2);
}
