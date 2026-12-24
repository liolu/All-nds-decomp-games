/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74d4();                              /* extern */

s32 func_020a7220(void) {
    if (!(0x100 & M2C_FIELD(func_020a74d4(), u16 *, 0x4E))) {
        return 1;
    }
    return 0;
}
