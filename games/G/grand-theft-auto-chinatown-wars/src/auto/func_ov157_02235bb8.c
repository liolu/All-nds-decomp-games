/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov157_02235bb8(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r0;
    s16 temp_r1_2;
    void *temp_r1;

    if (arg1 < 4U) {
        temp_r1 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 0xC8);
        if (temp_r1 != NULL) {
            temp_r0 = M2C_FIELD(temp_r1, s16 *, 0x18);
            if ((arg2 >= (s32) temp_r0) && (arg2 <= (s32) (temp_r0 + 0x38))) {
                temp_r1_2 = M2C_FIELD(temp_r1, s16 *, 0x1A);
                if ((arg3 >= (s32) (temp_r1_2 - 0x100)) && (arg3 <= (s32) (temp_r1_2 - 0xA8))) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
