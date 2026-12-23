/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02005b8c(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), u8 *, 0x1A) == 1) {
        return 1;
    }
    return 0;
}
