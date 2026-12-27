#include "m2c.h"

s32 func_ov002_0219af14(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x14);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x14) = (u8) (temp_r1 - 1);
    }
    return 1;
}
