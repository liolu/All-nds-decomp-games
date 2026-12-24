/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74b8();                              /* extern */

void func_020abf90(s32 arg0, s32 arg1) {
    u8 temp_r2;
    void *temp_r0;

    temp_r0 = func_020a74b8();
    if (arg1 != 0) {
        M2C_FIELD(temp_r0, u8 *, 0x20D) = 2U;
        return;
    }
    temp_r2 = M2C_FIELD(temp_r0, u8 *, 0x20D);
    if ((temp_r2 != 0) && ((temp_r2 - 1) == 1)) {
        M2C_FIELD(temp_r0, u8 *, 0x20D) = 0U;
    }
}
