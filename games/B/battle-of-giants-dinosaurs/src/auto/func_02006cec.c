/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02006cec(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x36) != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 4) == 0)) {
        return 1;
    }
    return 0;
}
