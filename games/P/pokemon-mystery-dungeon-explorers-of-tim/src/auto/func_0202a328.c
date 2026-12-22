#include "m2c.h"

s32 func_0202a328(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x10);
    if ((temp_r3 & 0x2000) && (arg1 & 0x1000) && (M2C_FIELD(arg0, s32 *, 0x88) == 0)) {
        return 1;
    }
    if ((temp_r3 & 0x4000) && (arg1 & 0x2000) && (M2C_FIELD(arg0, s32 *, 0x90) == 0)) {
        return 1;
    }
    return 0;
}
