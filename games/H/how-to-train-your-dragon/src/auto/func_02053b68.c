/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02053b68(void *arg0) {
    if (((u32) M2C_FIELD(arg0, u8 *, 2) > 0x7FU) || ((u32) M2C_FIELD(arg0, u8 *, 0) > 0x7FU) ||
        ((u32) M2C_FIELD(arg0, u8 *, 3) > 0x7FU)) {
        return 0;
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 1) > 3U) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 4) == 0xFC) {
        return 1;
    }
    return 0;
}
