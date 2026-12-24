/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020290d8(s32 arg0, void *arg1, s32 arg2) {
    if (arg2 == 4) {
        M2C_FIELD(arg1, s16 *, 6) = (s16) (M2C_FIELD(arg1, s16 *, 6) + ((s16) M2C_FIELD(arg1, s16 *, 0x4E) >> 1));
        if ((s32) M2C_FIELD(arg1, s32 *, 0x70) > 0) {
            M2C_FIELD(arg1, s16 *, 4) = (s16) (M2C_FIELD(arg1, s16 *, 4) - 0xC);
        } else {
            M2C_FIELD(arg1, s16 *, 4) = (s16) (M2C_FIELD(arg1, s16 *, 4) + 0xC);
        }
    }
    return -1;
}
