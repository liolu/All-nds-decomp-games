/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b4();                                /* extern */
u32 func_020db304();                             /* extern */
u32 func_020db320();                             /* extern */

s32 func_020ad938(void) {
    s32 temp_r0;
    u32 temp_r4;

    temp_r0 = func_020a74b4();
    temp_r4 = func_020db320(temp_r0 + 0x298);
    if (temp_r4 < func_020db304(temp_r0 + 0x298)) {
        return 1;
    }
    return 0;
}
