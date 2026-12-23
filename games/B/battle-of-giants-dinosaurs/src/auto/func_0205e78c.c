/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0205e78c(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0x90) + (M2C_FIELD(arg1, s32 *, 0x8C) * 4);
}
