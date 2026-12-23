/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
M2C_UNK func_020869d4();               /* extern */

void func_020869a4(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0206ab28(0xB0);
    if (temp_r0 != 0) {
        func_020869d4(temp_r0, arg0, arg1);
    }
}
