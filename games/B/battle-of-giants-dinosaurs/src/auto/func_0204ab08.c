/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204ab08(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0x40) != 1) || !(2 & M2C_FIELD(arg0, u8 *, 0x4B))) {
        return 0;
    }
    return 1;
}
