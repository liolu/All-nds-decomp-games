/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u8 func_020223b4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x317C) != 0) {
        return 1U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x317E) != 0) {
        return 1U;
    }
    if (M2C_FIELD(arg0, s32 *, 0x3180) != 0) {
        return 1U;
    }
    return M2C_FIELD(arg0, u8 *, 0x31F6);
}
