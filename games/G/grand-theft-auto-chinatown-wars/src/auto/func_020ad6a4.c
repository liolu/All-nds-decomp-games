/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74c4();                              /* extern */

s32 func_020ad6a4(void) {
    if (M2C_FIELD(func_020a74c4(), u8 *, 0x75) != 0) {
        return 1;
    }
    return 0;
}
