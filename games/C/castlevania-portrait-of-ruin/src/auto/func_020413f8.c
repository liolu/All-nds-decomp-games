/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

s32 func_020413f8(void) {
    if (M2C_FIELD(data_020ca580, s32 *, 0x1B848) & 4) {
        return 1;
    }
    return 0;
}
