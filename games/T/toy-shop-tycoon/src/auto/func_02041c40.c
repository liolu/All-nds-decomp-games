/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s64 func_02006784();
void func_02041c40(void *arg0) {
    s64 temp_ret;

    M2C_FIELD(arg0, s8 *, 0xAE)   = 2;
    temp_ret                      = func_02006784();
    M2C_FIELD(arg0, s64 *, 0x128) = temp_ret;
    M2C_FIELD(arg0, s64 *, 0x130) = 0xFFB10;
}
