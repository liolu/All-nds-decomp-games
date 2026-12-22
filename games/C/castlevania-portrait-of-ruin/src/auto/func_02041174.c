/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

s32 func_02041174(void) {
    if (((s32) M2C_FIELD(data_020ca580, s16 *, 0x1BD6A) >= 0x64) || ((s32) M2C_FIELD(data_020ca580, s16 *, 0x1BDBA) >= 0x64)) {
        return 1;
    }
    return 0;
}
