/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

s32 func_020416a8(void) {
    if ((M2C_FIELD(data_020ca580, s16 *, 0x1BF7C) == 0x31) && (M2C_FIELD(data_020ca580, s16 *, 0x1BF7E) == 0x1C) &&
        (M2C_FIELD(data_020ca580, s16 *, 0x1BF80) == 0x19)) {
        return 1;
    }
    return 0;
}
