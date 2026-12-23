/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02042ef8();                             /* extern */

void func_0204918c(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02042ef8(arg1);
    if (temp_r0 <= -1) {
        *arg0 = 0x544;
        return;
    }
    *arg0 = temp_r0;
}
