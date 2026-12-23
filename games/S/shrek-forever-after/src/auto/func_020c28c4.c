/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020c28c4(void *arg0) {
    if (8 & M2C_FIELD(arg0, s32 *, 8)) {
        return 1;
    }
    return 0;
}
