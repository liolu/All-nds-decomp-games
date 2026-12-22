/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

s32 func_0204107c(void) {
    if (((s32) M2C_FIELD(data_020ca580, s16 *, 0x1BD6E) >= 0x64) || ((s32) M2C_FIELD(data_020ca580, s16 *, 0x1BDBE) >= 0x64)) {
        return 1;
    }
    return 0;
}
