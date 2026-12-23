/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020df158(void *arg0, s16 *arg1, s16 *arg2, s16 *arg3) {
    M2C_FIELD(arg0, s16 *, 0xC0) = (s16) *arg1;
    M2C_FIELD(arg0, s16 *, 0xC2) = (s16) *arg2;
    M2C_FIELD(arg0, s16 *, 0xC4) = (s16) *arg3;
}
