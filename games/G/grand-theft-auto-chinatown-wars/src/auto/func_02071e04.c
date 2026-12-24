/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02071e04(s32 *arg0, void *arg1) {
    if (1 & ((u32) (M2C_FIELD(arg1, u16 *, 0x16) << 0x1A) >> 0x1A)) {
        *arg0 = M2C_FIELD(arg1, s32 *, 8);
        return;
    }
    *arg0 = 0;
}
