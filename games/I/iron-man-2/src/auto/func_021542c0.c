/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021542c0(void *arg0) {
    if (!(4 & M2C_FIELD(arg0, s32 *, 0xDC)) || (M2C_FIELD(arg0, u8 *, 0x143) != 0) || (M2C_FIELD(arg0, u8 *, 0x144) != 0)) {
        return 1;
    }
    return 0;
}
