/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov000_0220532c();
void func_020c11d8();
void func_ov000_02205300();
void func_ov000_02205298(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r2;
    s32 temp_r3;

    temp_r0 = func_ov000_0220532c(arg0, arg1);
    if (temp_r0 != 0xA) {
        temp_r2                               = arg0 + 0x1C;
        temp_r0_2                             = temp_r0 * 4;
        *(s32 *) ((s8 *) temp_r2 + temp_r0_2) = *(s32 *) ((s8 *) temp_r2 + temp_r0_2) + arg2;
        temp_r3                               = *(s32 *) ((s8 *) temp_r2 + temp_r0_2);
        if (temp_r3 <= 0) {
            *(s32 *) ((s8 *) temp_r2 + temp_r0_2) = 0;
            func_020c11d8(arg1, 0);
        } else if (temp_r3 > 0x1C2) {
            *(s32 *) ((s8 *) temp_r2 + temp_r0_2) = 0x1C2;
        }
    }
    func_ov000_02205300(arg0);
}
