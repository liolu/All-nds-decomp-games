/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

s32 func_020412e4(void) {
    if (M2C_FIELD(data_020ca580, s32 *, 0x1BF54) == 0) {
        return 1;
    }
    return 0;
}
