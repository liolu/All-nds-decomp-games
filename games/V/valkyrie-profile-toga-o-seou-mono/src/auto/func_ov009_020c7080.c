/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov009_020c7080(void *arg0, void *arg1) {
    s32 temp_r2;
    s32 temp_r2_2;
    void **temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0xAC);
    if (temp_r0 == 0) {
        return 0;
    }
    temp_r0_2 = M2C_FIELD(*temp_r0, void *(**) (), 0x54)(temp_r0);
    temp_r2   = M2C_FIELD(arg1, s32 *, 0);
    if ((temp_r2 > (s32) M2C_FIELD(temp_r0_2, s32 *, 0)) && (temp_r2 < (s32) M2C_FIELD(temp_r0_2, s32 *, 8))) {
        temp_r2_2 = M2C_FIELD(arg1, s32 *, 4);
        if ((temp_r2_2 > (s32) M2C_FIELD(temp_r0_2, s32 *, 4)) && (temp_r2_2 < (s32) M2C_FIELD(temp_r0_2, s32 *, 0xC))) {
            return 1;
        }
    }
    return 0;
}
