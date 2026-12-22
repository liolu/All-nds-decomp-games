/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0200fff4(void *arg0) {
    s32 temp_r1;

    temp_r1                   = M2C_FIELD(arg0, s32 *, 4) - 4;
    M2C_FIELD(arg0, s32 *, 0) = temp_r1;
    return temp_r1;
}
