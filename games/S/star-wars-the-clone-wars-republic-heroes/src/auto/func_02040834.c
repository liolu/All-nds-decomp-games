/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02040834(s32 arg0, void *arg1) {
    if ((u32) (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x18), void **, 0xB4), void **, 8), s32 *, 0x100) - 2) <=
        2U) {
        return 1;
    }
    return 0;
}
