#include "m2c.h"

s32 func_02024b84(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x40) + 1;
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r1;
    return temp_r1;
}
