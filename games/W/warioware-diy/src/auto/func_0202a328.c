/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202a328(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x2B23) == 0) && ((u32) M2C_FIELD(arg0, u8 *, 0xA8D) >= 9U)) {
        return 1;
    }
    return 0;
}
