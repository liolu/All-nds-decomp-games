/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020b9980(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD((arg1 + (M2C_FIELD(arg1, s32 *, 0x64) * 4)), s32 *, 0x68);
}
