/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02005694();             /* extern */
s32 func_02021d74();                        /* extern */

s32 func_0201c538(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s8 *, 0x3F8) != 0) {
        temp_r0 = func_02005694(func_02021d74(M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, s16 *, 0x3E0)), arg0 + 0x3E0,
                                arg0 + 0x3F8);
        M2C_FIELD(arg0, s8 *, 0x3F8) = 0;
        return temp_r0;
    }
    return 0;
}
