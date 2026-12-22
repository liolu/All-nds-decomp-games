/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca580;

s32 func_0200e71c(void *arg0) {
    return M2C_FIELD((data_020ca580 + (M2C_FIELD(arg0, s16 *, 0x6C) * 0x10)), s32 *, 0x3F9C);
}
