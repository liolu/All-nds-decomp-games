/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204e18c(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s8 *, 0x1D4) = 1;
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, s32, s32), 0x24)(arg0, 0, 0);
}
