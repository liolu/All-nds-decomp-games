/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208586c();                             /* extern */
M2C_UNK func_02086ce0();                    /* extern */

void func_0200fa60(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0208586c(M2C_FIELD(arg0, s32 *, 0x20));
    if (temp_r0 != 0) {
        func_02086ce0(temp_r0, arg2);
    }
}
