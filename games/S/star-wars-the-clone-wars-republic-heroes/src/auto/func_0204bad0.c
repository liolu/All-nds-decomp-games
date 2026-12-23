/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02031350();     /* extern */
s32 func_0206ab28();                             /* extern */

void func_0204bad0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0206ab28(0x38);
    if (temp_r0 != 0) {
        func_02031350(temp_r0, arg0, arg1, arg2, 0);
    }
}
