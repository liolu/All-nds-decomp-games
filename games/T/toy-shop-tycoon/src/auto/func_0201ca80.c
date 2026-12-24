/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0201ca80(void *arg0, void *arg1, void *arg2) {
    s32 tmp_0;
    tmp_0                     = (s32) (M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg2, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg2, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = tmp_0;
}
