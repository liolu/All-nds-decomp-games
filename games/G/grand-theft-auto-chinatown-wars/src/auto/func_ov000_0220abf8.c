/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov000_021fed78();                       /* extern */
s32 func_ov000_0220ac2c();                          /* extern */
M2C_UNK func_ov000_0220ac64();              /* extern */

s32 func_ov000_0220abf8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    temp_r0 = func_ov000_0220ac2c();
    if (temp_r0 > -1) {
        temp_r5 = arg0 + 0x28;
        temp_r4 = temp_r0 * 0x70;
        if (func_ov000_021fed78(temp_r5 + temp_r4) == 1) {
            func_ov000_0220ac64(temp_r5 + temp_r4, arg2);
            return 1;
        }
    }
    return 0;
}
