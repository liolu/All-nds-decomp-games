/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020937c4(s32 *arg0, void *arg1) {
    *arg0 = ((s32) (M2C_FIELD(arg1, u16 *, 2) << 0x10) >> 0xE) << 0xC;
}
