/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02007558(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10D0) == 0) {
        return 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x10D1) == 0) {
        return 1;
    }
    return 0;
}
