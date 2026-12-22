/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_0217d818;

s32 func_0207c6b0(void) {
    if (M2C_FIELD(data_0217d818, s32 *, 0x24) == 1) {
        M2C_FIELD(data_0217d818, s32 *, 0x24) = 0;
        return 1;
    }
    return 0;
}
