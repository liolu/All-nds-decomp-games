/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020583e4();                    /* extern */
s32 func_02058b30();                             /* extern */

void func_020589a8(s32 *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_02058b30(arg1 + 0x18);
    if (temp_r0 != 0) {
        func_020583e4(temp_r0, arg2);
    }
    *arg0 = M2C_FIELD(arg1, s32 *, 0x18) + 8;
}
