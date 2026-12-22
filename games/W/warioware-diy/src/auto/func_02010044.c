/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02010044(void *arg0, void *arg1) {
    if ((u32) M2C_FIELD(arg0, u8 *, 0x18) > (u32) M2C_FIELD(arg1, u8 *, 0x18)) {
        return 1;
    }
    return 0;
}
