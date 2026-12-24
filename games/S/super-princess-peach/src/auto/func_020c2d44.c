/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020c2d44(s32 arg0, void *arg1, s32 arg2, s32 arg3, u8 arg4) {
    if ((arg4 == 0) && (arg3 >= 0)) {
        M2C_FIELD(arg1, s32 *, 0x64) = (s32) (M2C_FIELD(arg1, s32 *, 0x64) | 0x40);
        M2C_FIELD(arg1, s8 *, 0x97)  = 0;
        M2C_FIELD(arg1, s8 *, 0x96)  = (s8) M2C_FIELD(arg1, s8 *, 0x97);
    }
    if (arg3 >= 0) {
        return (arg3 - (arg2 & 0x7FFFF)) - 1;
    }
    return arg3 + (0x80001 - (arg2 & 0x7FFFF));
}
