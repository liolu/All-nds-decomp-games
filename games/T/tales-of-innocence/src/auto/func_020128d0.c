/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201171c();                    /* extern */
M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b50();                                /* extern */
M2C_UNK func_02052588();                    /* extern */

void func_020128d0(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0 != 0) {
        func_02052588(temp_r0, M2C_FIELD(arg0, s32 *, 0x14));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r4 != 0) && (M2C_FIELD(arg0, s32 *, 8) != 0)) {
        func_02011b48();
        func_0201171c(func_02011b50(), temp_r4);
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
