/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e058c;

s32 func_0203e06c(void) {
    return M2C_FIELD(data_020e058c, s16 *, 0x18) +
           (M2C_FIELD(data_020e058c, s16 *, 0x1E) * M2C_FIELD(data_020e058c, s16 *, 0x1C));
}
