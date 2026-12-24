/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74d4();                              /* extern */

s32 func_020a6f4c(void) {
    if (((u32) (M2C_FIELD(func_020a74d4(), s32 *, 0x44) << 0x1E) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
