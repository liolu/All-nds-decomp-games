/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
M2C_UNK func_0206b984(); /* extern */

void func_0204b940(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0206ab28(0x190);
    if (temp_r0 != 0) {
        func_0206b984(temp_r0, arg1, 0, arg0, arg2, -1, 1);
    }
}
