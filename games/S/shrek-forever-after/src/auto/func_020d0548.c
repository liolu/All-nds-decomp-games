/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020d0548(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xEC) == 0x1E) {
        return 1;
    }
    return 0;
}
