/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201e8c8();                    /* extern */
s32 func_020db160();                        /* extern */

void func_020db8a0(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020db160(M2C_FIELD(arg0, s32 *, 0x50), 0x534C4944);
    if (temp_r0 != 0) {
        func_0201e8c8(temp_r0, arg1);
    }
}
