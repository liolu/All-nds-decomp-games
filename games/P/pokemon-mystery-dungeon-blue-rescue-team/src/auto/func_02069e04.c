/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e0778;

s16 func_02069e04(void) {
    return M2C_FIELD((data_020e0778 + ((M2C_FIELD(data_020e0778, s16 *, 0x18) +
                                        (M2C_FIELD(data_020e0778, s16 *, 0x1E) * M2C_FIELD(data_020e0778, s16 *, 0x1C))) *
                                       2)),
                     s16 *, 0x9C);
}
