#include "m2c.h"

s32 func_ov006_020e5ac0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 < 0) {
        return -1;
    }
    return temp_r0 + 1;
}
