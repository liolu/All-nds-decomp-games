/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e0544;

u8 func_02037a5c(void) {
    return (u8) (M2C_FIELD(data_020e0544, s16 *, 0x18) +
                 (M2C_FIELD(data_020e0544, s16 *, 0x1E) * M2C_FIELD(data_020e0544, s16 *, 0x1C)));
}
