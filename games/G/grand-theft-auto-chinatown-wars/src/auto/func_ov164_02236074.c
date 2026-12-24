/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov164_02236074(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r0;
    s16 temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 0xCC);
    temp_r1 = M2C_FIELD(temp_r4, s16 *, 0x18);
    if ((arg2 >= (s32) (temp_r1 + 0x12)) && (arg2 <= (s32) (temp_r1 + 0x2E))) {
        temp_r0 = M2C_FIELD(temp_r4, s16 *, 0x1A);
        if ((arg3 >= (s32) temp_r0) && (arg3 <= (s32) (temp_r0 + 0x36))) {
            return 1;
        }
    }
    return 0;
}
