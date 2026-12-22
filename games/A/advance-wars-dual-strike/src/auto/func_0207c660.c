/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_0217d818;

s32 func_0207c660(void) {
    if (M2C_FIELD(data_0217d818, s32 *, 0x2C) == 1) {
        M2C_FIELD(data_0217d818, s32 *, 0x2C) = 0;
        return 1;
    }
    return 0;
}
