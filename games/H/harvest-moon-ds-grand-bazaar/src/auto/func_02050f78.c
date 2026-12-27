#include "m2c.h"

void *func_02050c30();                            /* extern */
s32 func_02068e38();                                /* extern */

s32 func_02050f78(void) {
    if (M2C_FIELD(func_02050c30((u8) (func_02068e38() - 1)), s16 *, 0x20) == 0x2A1) {
        return 1;
    }
    return 0;
}
