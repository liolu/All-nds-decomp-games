/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020746a0(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg1, u8 *, 0xDB) != 0) && !(0x400000 & M2C_FIELD(arg0, s32 *, 8))) {
        return 1;
    }
    return 0;
}
