/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206b710(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 3) == 0x84) {
        return 0x20000;
    }
    if (M2C_FIELD(arg0, u8 *, 9) == 0x82) {
        return 0x4000;
    }
    return 0;
}
