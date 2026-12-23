/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02019b54(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0x64) + (M2C_FIELD(arg1, u8 *, 0x97) * 4);
}
