/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02016594();                                /* extern */
s32 func_0201a9e8();                                /* extern */
M2C_UNK func_020338e8();                    /* extern */
M2C_UNK func_02033950();                            /* extern */

void func_02016534(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_02016594();
    if (temp_r0 != 0) {
        func_02033950();
        if ((M2C_FIELD(arg0, void **, 0xC) != NULL) && (func_0201a9e8() != 0)) {
            func_020338e8(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x10));
        }
    }
}
