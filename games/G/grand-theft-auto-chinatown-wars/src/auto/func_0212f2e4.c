/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212e3dc();                                /* extern */
s32 func_0212f464();                             /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */

s32 func_0212f2e4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_021366d4();
    if (func_0212e3dc() == 0) {
        func_021366e8(temp_r5);
        return 0;
    }
    temp_r0 = func_0212f464(arg0);
    if (temp_r0 == 0) {
        func_021366e8(temp_r5);
        return 0;
    }
    func_021366e8(temp_r5);
    return temp_r0 + 0x10;
}
