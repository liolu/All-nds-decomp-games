/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e0564;

s32 func_0203abac(void) {
    return M2C_FIELD(data_020e0564, s16 *, 0x3C) +
           (M2C_FIELD(data_020e0564, s16 *, 0x42) * M2C_FIELD(data_020e0564, s16 *, 0x40));
}
