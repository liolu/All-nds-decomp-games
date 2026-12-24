/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204538c(void *arg0) {
    if (!(1 & M2C_FIELD(arg0, u8 *, 0x59))) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, s32, s32), 0x24)(arg0, 0, 0);
        return 1;
    }
    M2C_FIELD(arg0, s16 *, 0xAC) = 0;
    return 0;
}
