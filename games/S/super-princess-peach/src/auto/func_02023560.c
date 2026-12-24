/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02023560(s32 arg0, void *arg1, s32 arg2) {
    if (arg2 == 4) {
        M2C_FIELD(arg1, s16 *, 6) = (s16) ((M2C_FIELD(arg1, s16 *, 6) + 0x11) - M2C_FIELD(arg1, s32 *, 0x74));
    }
    return -1;
}
