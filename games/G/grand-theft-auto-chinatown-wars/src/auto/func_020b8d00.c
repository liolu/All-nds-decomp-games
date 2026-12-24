/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74bc();                              /* extern */

s32 func_020b8d00(void) {
    if (M2C_FIELD(func_020a74bc(), u8 *, 0x3F1) != 0) {
        return 1;
    }
    return 0;
}
