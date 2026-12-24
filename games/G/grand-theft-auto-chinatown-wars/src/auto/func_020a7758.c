/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74d4();                              /* extern */

s32 func_020a7758(void) {
    if (((u32) (M2C_FIELD(func_020a74d4(), s32 *, 0x50) << 0x1C) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
