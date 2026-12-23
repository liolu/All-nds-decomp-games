/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020086ac();               /* extern */
s32 func_0202f13c();                                /* extern */

s32 func_020bae20(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0202f13c();
    func_020086ac(arg1 + temp_r0, arg0 + 0x1C, 2);
    return temp_r0 + 2;
}
