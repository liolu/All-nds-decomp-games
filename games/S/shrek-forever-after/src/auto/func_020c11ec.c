/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020c11ec(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x1C) != 0) {
        return 1;
    }
    return 0;
}
