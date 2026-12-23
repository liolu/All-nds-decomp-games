/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
M2C_UNK func_02085a28();               /* extern */

void func_020859ec(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0206ab28(0xE4);
    if (temp_r0 != 0) {
        func_02085a28(temp_r0, arg0, arg1);
    }
}
