/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020c352c(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u16 *, 0) > 2U) {
        return 1;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x3C) != 2) || (M2C_FIELD(arg0, u8 *, 0x3D) != 1) || (M2C_FIELD(arg0, s8 *, 0x3E) != 2) ||
        (M2C_FIELD(arg0, s8 *, 0x3F) != -1)) {
        return 1;
    }
    return 0;
}
