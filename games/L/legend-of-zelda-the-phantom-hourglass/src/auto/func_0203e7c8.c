#include "m2c.h"

s32 func_0203e7c8(void *arg0) {
    s32 (*temp_r0)();

    temp_r0 = M2C_FIELD(arg0, s32(**)(), 8);
    if (temp_r0 == NULL) {
        return 0;
    }
    return temp_r0();
}
