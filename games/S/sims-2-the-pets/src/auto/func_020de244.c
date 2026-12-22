/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020de244(void *arg0, void *arg1) {
    return ((s32) (M2C_FIELD(arg0, s32 *, 0) * M2C_FIELD(arg1, s32 *, 0)) >> 0xC) +
           ((s32) (M2C_FIELD(arg0, s32 *, 4) * M2C_FIELD(arg1, s32 *, 4)) >> 0xC);
}
