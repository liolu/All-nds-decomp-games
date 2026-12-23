/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020158e4();                          /* extern */
s32 func_020158f0();                          /* extern */
s32 func_0201a5b4();                          /* extern */
s32 func_02030968();                          /* extern */

s32 func_0202ff90(void *arg0) {
    s32 temp_r1;
    s32 var_r4;

    var_r4 = 0;
    if (arg0 != NULL) {
        var_r4 = 1;
        if (4 & M2C_FIELD(arg0, u8 *, 0x141)) {
            var_r4 = 0;
        }
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x130);
        if ((temp_r1 >= 0xC3) && (temp_r1 <= 0x114) &&
            ((func_0201a5b4(arg0) == 0) || (func_020158e4(arg0) != 0) || (func_020158f0(arg0) != 0) ||
             (func_02030968(arg0) != 0))) {
            var_r4 = 0;
        }
    }
    return var_r4;
}
