/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004f64();                    /* extern */
s32 func_020056e8();                             /* extern */

void func_02005558(s32 *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_020056e8(arg1 + 0x10);
    if (temp_r0 != 0) {
        func_02004f64(temp_r0, arg2);
    }
    *arg0 = M2C_FIELD(arg1, s32 *, 0x10) + 8;
}
