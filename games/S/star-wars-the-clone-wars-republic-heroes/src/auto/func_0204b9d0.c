/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202d3e8();          /* extern */
s32 func_0206ab28();                             /* extern */

void func_0204b9d0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0206ab28(0x210);
    if (temp_r0 != 0) {
        func_0202d3e8(temp_r0, arg0, arg1, arg2);
    }
}
