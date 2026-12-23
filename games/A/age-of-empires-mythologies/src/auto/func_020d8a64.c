/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02060b8c();                              /* extern */

s32 func_020d8a64(void) {
    if (M2C_FIELD(func_02060b8c(), s32 *, 0x1C0) == 0x6C55FFB2) {
        return 1;
    }
    return 0;
}
