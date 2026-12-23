/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0208aac8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) | (1 << arg1));
}
