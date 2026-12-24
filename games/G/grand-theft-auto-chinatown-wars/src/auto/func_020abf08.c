/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74b8();                              /* extern */

s32 func_020abf08(void) {
    if (M2C_FIELD(func_020a74b8(), u8 *, 0x209) == 0) {
        return 1;
    }
    return 0;
}
