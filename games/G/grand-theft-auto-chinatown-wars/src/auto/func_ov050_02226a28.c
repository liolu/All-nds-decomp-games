/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov050_02226a40();
s32 func_ov050_02226a28(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x1D) != 0) && (func_ov050_02226a40((s32) arg0) != 0)) {
        return 1;
    }
    return 0;
}
