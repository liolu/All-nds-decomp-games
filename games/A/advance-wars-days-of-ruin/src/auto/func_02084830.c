#include "m2c.h"

s32 func_02084644();                                /* extern */
void *func_ov010_02229b00();                        /* extern */

s32 func_02084830(void) {
    if ((func_02084644() == 2) && (M2C_FIELD(func_ov010_02229b00(), s8 *, 0x27) == 0)) {
        return 1;
    }
    return 0;
}
