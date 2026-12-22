#include "m2c.h"

s32 func_0203e9f4(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp_r0 >= 0) {
        return temp_r0 << 7;
    }
    return 0;
}
