/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e05e0;

s16 func_02046ba4(void) {
    return M2C_FIELD((data_020e05e0 + ((M2C_FIELD(data_020e05e0, s16 *, 0x370) +
                                        (M2C_FIELD(data_020e05e0, s16 *, 0x376) * M2C_FIELD(data_020e05e0, s16 *, 0x374))) *
                                       2)),
                     s16 *, 0x1A);
}
