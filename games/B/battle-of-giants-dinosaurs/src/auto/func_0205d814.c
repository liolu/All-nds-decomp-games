/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205d814(void *arg0) {
    if (!(2 & M2C_FIELD(arg0, u8 *, 0x3C)) && (4 & M2C_FIELD(arg0, u8 *, 0x98))) {
        return 1;
    }
    return 0;
}
