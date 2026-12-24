/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov157_02235b80(void *arg0, s32 arg1, s32 arg2) {
    u16 temp_r1;
    u16 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u16 *, 0xAC);
    if ((arg1 >= (s32) temp_r4) && (arg1 <= (s32) (temp_r4 + M2C_FIELD(arg0, u16 *, 0xB0)))) {
        temp_r1 = M2C_FIELD(arg0, u16 *, 0xAE);
        if ((arg2 >= (s32) temp_r1) && (arg2 <= (s32) (temp_r1 + M2C_FIELD(arg0, u16 *, 0xB2)))) {
            return 1;
        }
    }
    return 0;
}
