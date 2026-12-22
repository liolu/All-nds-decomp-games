/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020250c4(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xFC5) == 0) || (M2C_FIELD(arg0, u8 *, 0xFC1) != 0)) {
        return 0;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xFEE) != 0) && (M2C_FIELD(arg0, u8 *, 0xFEA) == 0)) {
        return 1;
    }
    return 0;
}
