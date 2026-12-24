#include "m2c.h"

s32 func_0203ac5c(void *arg0) {
    u16 temp_r1;

    if (arg0 == NULL) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, u16 *, 0x46);
    if (!(temp_r1 & 2)) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0x46) = (u16) (temp_r1 & ~2);
    return 1;
}
