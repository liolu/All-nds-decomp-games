#include "m2c.h"

s32 func_02049208();                                /* extern */
s32 func_0205d228();     /* extern */

s32 func_0205a9ec(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (func_0205d228(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 4), arg1, arg2) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x88) = func_02049208();
    return 1;
}
