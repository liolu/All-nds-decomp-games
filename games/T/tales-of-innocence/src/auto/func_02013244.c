/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201171c();                    /* extern */
M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b50();                                /* extern */
M2C_UNK func_0205232c();                            /* extern */

void func_02013244(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0205232c();
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            func_02011b48();
            func_0201171c(func_02011b50(), M2C_FIELD(arg0, s32 *, 4));
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
