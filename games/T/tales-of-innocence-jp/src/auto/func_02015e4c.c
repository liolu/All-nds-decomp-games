/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201171c();                 /* extern */
M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b50();                                /* extern */

void func_02015e4c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xD) = (s8) (M2C_FIELD(arg0, s8 *, 0xD) - 1);
    if (((s32) M2C_FIELD(arg0, s8 *, 0xD) <= 0) && !(2 & M2C_FIELD(arg0, u8 *, 0xC))) {
        func_02011b48();
        func_0201171c(func_02011b50(), arg0);
    }
}
