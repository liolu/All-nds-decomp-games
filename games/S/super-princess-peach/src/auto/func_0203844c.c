/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0203844c(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    if ((arg2 != 7) && (arg2 == 8) && (arg3 == 0) && (M2C_FIELD(arg0, s32 *, 0xF218) == 0x43)) {
        M2C_FIELD(arg1, u8 *, 0x5C) = (u8) (M2C_FIELD(arg1, u8 *, 0x5C) | 1);
        M2C_FIELD(arg1, u8 *, 0x32) = (u8) (M2C_FIELD(arg1, u8 *, 0x32) | 0x20);
    }
    return 0;
}
