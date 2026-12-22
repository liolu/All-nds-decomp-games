/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_021cd3b8;

s32 func_020ad428(void) {
    if (M2C_FIELD(data_021cd3b8, u8 *, 0x50D) == 1) {
        return 1;
    }
    return 0;
}
