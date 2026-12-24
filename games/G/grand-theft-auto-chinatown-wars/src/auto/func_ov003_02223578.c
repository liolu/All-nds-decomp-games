/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov003_02223578(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;
    s32 temp_r3;
    u32 temp_r1;

    temp_r0 = arg0 + 0x28;
    temp_r3 = arg1 * 0x10;
    temp_r1 = *(s32 *) ((s8 *) temp_r0 + temp_r3);
    if ((arg2 < temp_r1) || (temp_r1 == 0)) {
        *(s32 *) ((s8 *) temp_r0 + temp_r3) = arg2;
    }
}
