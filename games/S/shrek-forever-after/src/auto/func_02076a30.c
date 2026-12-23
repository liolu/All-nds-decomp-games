/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02076a30(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        return 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x14) == M2C_FIELD(arg0, s32 *, 0x18)) && (M2C_FIELD(arg0, s32 *, 4) == 0xFF)) {
        return 1;
    }
    return 0;
}
