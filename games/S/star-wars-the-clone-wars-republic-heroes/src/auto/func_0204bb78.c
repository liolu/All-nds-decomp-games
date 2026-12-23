/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020310bc();          /* extern */
s32 func_0206ab28();                             /* extern */

void func_0204bb78(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0206ab28(0x1C8);
    if (temp_r0 != 0) {
        func_020310bc(temp_r0, arg0, arg1, arg2);
    }
}
