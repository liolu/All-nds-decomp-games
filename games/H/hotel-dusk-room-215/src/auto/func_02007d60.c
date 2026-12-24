#include "m2c.h"

s32 func_02007d60(void *arg0, u32 arg1) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x64);
    if (arg1 > temp_r0) {
        return 0 - (arg1 - temp_r0);
    }
    return temp_r0 - arg1;
}
