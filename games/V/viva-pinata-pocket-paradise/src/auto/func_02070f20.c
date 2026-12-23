/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f9c();                    /* extern */

void func_02070f20(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 != 0) {
        func_02075f9c(temp_r0, 0);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
}
