/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02092dec(s32 arg0, void *arg1) {
    if (4 & M2C_FIELD(arg1, u8 *, 0x59)) {
        return 1;
    }
    return 0;
}
