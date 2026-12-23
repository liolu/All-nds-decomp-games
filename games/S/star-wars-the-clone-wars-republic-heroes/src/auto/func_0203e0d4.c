/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203e0d4(void *arg0) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0x24) <= 0) && (M2C_FIELD(arg0, s32 *, 0xC) == 3) && (M2C_FIELD(arg0, u8 *, 8) != 0)) {
        return 1;
    }
    return 0;
}
