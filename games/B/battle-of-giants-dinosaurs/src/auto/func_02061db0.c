/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02061db0(void *arg0) {
    if (!(2 & M2C_FIELD(arg0, s32 *, 0x88))) {
        return 1;
    }
    return 0;
}
