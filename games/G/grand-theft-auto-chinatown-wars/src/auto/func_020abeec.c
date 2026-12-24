/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74b8();                              /* extern */

s32 func_020abeec(void) {
    if (((u32) (M2C_FIELD(func_020a74b8(), s32 *, 0x1F0) << 0x14) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
