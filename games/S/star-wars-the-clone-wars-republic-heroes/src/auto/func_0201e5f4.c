/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201e5f4(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0) != 0x63773039) || (M2C_FIELD(arg0, s32 *, 4) != 1) ||
        (M2C_FIELD(arg0, s32 *, 8) != 0xF38)) {
        return 1;
    }
    return 0;
}
