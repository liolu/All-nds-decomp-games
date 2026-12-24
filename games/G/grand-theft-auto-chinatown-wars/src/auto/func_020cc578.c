/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020caef0();
s32 func_020cc578(s32 arg0, s32 arg1) {
    u8 temp_r1;
    void **temp_r0;

    temp_r1 = M2C_FIELD((void *) func_020caef0(arg1), u8 *, 0x2C);
    if ((u32) (u8) (temp_r1 + 0xFE) <= 3U) {
        temp_r0 = M2C_FIELD((arg0 + (temp_r1 * 4)), void ***, 0x14);
        if ((temp_r0 != NULL) && (arg1 > M2C_FIELD(*temp_r0, s32 (**)(), 0x1C)(temp_r0))) {
            return 1;
        }
    }
    return 0;
}
