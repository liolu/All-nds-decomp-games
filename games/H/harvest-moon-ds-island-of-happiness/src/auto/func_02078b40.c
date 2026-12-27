#include "m2c.h"

s32 func_02078b40(s32 arg0, void *arg1) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s16 *, 8);
    if (((s32) temp_r1 < 0x2A) || (((s32) temp_r1 >= 0x165) && ((s32) temp_r1 < 0x17F))) {
        return 1;
    }
    return 0;
}
