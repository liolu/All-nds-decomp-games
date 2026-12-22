/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

s32 func_0204145c(void) {
    if ((u32) M2C_FIELD(data_020ca580, u16 *, 0x1BB6E) >= 0xAU) {
        return 1;
    }
    return 0;
}
