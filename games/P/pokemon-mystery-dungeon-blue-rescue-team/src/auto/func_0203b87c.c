/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e0578;

u8 func_0203b87c(void) {
    return M2C_FIELD((data_020e0578 + (M2C_FIELD(data_020e0578, s16 *, 0x4CC) +
                                       (M2C_FIELD(data_020e0578, s16 *, 0x4D2) * M2C_FIELD(data_020e0578, s16 *, 0x4D0)))),
                     u8 *, 4);
}
