/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209d86c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;

    temp_r4                             = arg1 * 4;
    temp_r1                             = arg0 + 0x30;
    *(s32 *) ((s8 *) temp_r1 + temp_r4) = arg2;
    temp_r0                             = arg0 + 0x48;
    *(s32 *) ((s8 *) temp_r0 + temp_r4) = arg3;
    if (*(s32 *) ((s8 *) temp_r0 + temp_r4) == 0) {
        *(s32 *) ((s8 *) temp_r1 + temp_r4) = 0;
    }
}
