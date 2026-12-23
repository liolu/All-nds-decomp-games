/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020985cc(s32 *arg0, void *arg1) {
    if (((u32) (M2C_FIELD(M2C_FIELD(arg1, void **, 0x28), u8 *, 4) << 0x1F) >> 0x1F) != 0) {
        *arg0 = 8;
        return;
    }
    *arg0 = 6;
}
