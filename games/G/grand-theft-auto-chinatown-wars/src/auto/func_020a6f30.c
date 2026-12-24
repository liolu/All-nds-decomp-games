/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74d4();                              /* extern */

s32 func_020a6f30(void) {
    if ((4 & M2C_FIELD(func_020a74d4(), u8 *, 0x59)) == 4) {
        return 1;
    }
    return 0;
}
