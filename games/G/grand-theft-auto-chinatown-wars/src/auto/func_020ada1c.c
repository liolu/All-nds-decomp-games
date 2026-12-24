/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74b4();                              /* extern */

s32 func_020ada1c(void) {
    if ((s32) M2C_FIELD(func_020a74b4(), s32 *, 0xE58) >= 0) {
        return 1;
    }
    return 0;
}
