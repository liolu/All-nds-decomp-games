/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020b66f8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x20) != 0x20) {
        return 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x22) != 8) {
        return 1;
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 1) > 6U) {
        return 1;
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 0x23) > 8U) {
        return 1;
    }
    if ((M2C_FIELD(arg0, u8 *, 3) != 0x50) || (M2C_FIELD(arg0, u8 *, 0xE) != 0x50) || (M2C_FIELD(arg0, u8 *, 0xF) != 0x50)) {
        return 1;
    }
    return 0;
}
