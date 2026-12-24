/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74bc();                              /* extern */

s32 func_020b7db4(void) {
    if (((u32) (M2C_FIELD(func_020a74bc(), s32 *, 0x3D0) << 0x1E) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
