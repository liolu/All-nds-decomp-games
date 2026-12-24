/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74d4();                              /* extern */

s32 func_020a74f0(void) {
    if (2 & M2C_FIELD(func_020a74d4(), u8 *, 0x59)) {
        return 1;
    }
    return 0;
}
