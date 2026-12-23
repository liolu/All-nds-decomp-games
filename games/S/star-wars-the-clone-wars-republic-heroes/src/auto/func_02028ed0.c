/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02028ea8();               /* extern */
s32 func_0206ab28();                             /* extern */

void func_02028ed0(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0206ab28(0x80);
    if (temp_r0 != 0) {
        func_02028ea8(temp_r0, arg0, 0);
    }
}
