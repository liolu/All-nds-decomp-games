/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020b2af8();                              /* extern */

s32 func_020b3f74(void) {
    if (M2C_FIELD(func_020b2af8(), u8 *, 0x89F) != 0) {
        return 1;
    }
    return 0;
}
