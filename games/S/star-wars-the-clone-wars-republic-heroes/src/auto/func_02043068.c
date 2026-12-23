/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u8 func_02043068(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 2) {
        return M2C_FIELD(arg0, u8 *, 0x50);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x50) != 0) && (M2C_FIELD(arg0, s32 *, 0x40) != 1) && (M2C_FIELD(arg0, u8 *, 0x4C) != 0)) {
        return 1U;
    }
    return 0U;
}
