/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ffde4(void *arg0) {
    if ((2 & M2C_FIELD(arg0, u8 *, 0x15)) == 2) {
        return 1;
    }
    return 0;
}
