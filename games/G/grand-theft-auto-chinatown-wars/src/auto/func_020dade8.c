/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020dadb8();                     /* extern */
u32 func_020dafdc();                                /* extern */
M2C_UNK func_020dafe8();                      /* extern */

void func_020dade8(void *arg0, s32 arg1, s32 arg2) {
    u32 temp_r6;

    if ((arg2 == 0) || (arg1 == 6)) {
        M2C_FIELD(arg0, u32 *, 4) = func_020dadb8(arg0, arg1);
    } else if (arg1 == 1) {
        M2C_FIELD(arg0, u32 *, 4) = func_020dafdc();
    } else {
        temp_r6                   = func_020dadb8();
        M2C_FIELD(arg0, u32 *, 4) = (u32) ((u32) (temp_r6 + func_020dadb8(arg0, arg1 + 1)) >> 1);
    }
    func_020dafe8(arg0);
}
