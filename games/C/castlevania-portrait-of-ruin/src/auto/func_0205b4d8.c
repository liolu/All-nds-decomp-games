/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

s32 func_0205b4d8(void) {
    if (M2C_FIELD(data_020ca580, u8 *, 0x14) == 0xC) {
        return 0;
    }
    return 0x14;
}
