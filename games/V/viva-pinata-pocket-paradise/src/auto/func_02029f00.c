/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02029f00(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if ((arg1 > temp_r4) && (arg1 < (s32) (temp_r4 + M2C_FIELD(arg0, s32 *, 0x14)))) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 8);
        if ((arg2 > temp_r1) && (arg2 < (s32) (temp_r1 + M2C_FIELD(arg0, s32 *, 0x18)))) {
            return 1;
        }
    }
    return 0;
}
