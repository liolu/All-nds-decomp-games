/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020a29a8(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if ((arg2 == 8) && (arg3 == 0) && (M2C_FIELD(arg1, s32 *, 0xD4) & 0x4000)) {
        M2C_FIELD(arg1, u8 *, 0xB8) = (u8) (M2C_FIELD(arg1, u8 *, 0xB8) | 1);
        M2C_FIELD(arg1, u8 *, 0x95) = (u8) (M2C_FIELD(arg1, u8 *, 0x95) | 0x20);
    }
    return -1;
}
