/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02001568(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + arg1);
}
