/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020615a0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) (M2C_FIELD(arg0, s32 *, 0x88) | 1);
    return 1;
}
