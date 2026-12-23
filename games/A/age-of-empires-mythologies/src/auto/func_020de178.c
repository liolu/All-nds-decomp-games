/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02129a14();                        /* extern */

s32 func_020de178(s32 arg0, u32 arg1, void *arg2) {
    s16 var_r3;
    s32 var_r0;

    var_r0 = arg0;
    var_r3 = 0x64;
    switch (arg1) {
        case 0:
            break;
        case 1:
            var_r3 = M2C_FIELD(arg2, s16 *, 4);
            break;
        case 2:
            var_r3 = M2C_FIELD(arg2, s16 *, 6);
            break;
        case 3:
            var_r3 = M2C_FIELD(arg2, s16 *, 8);
            break;
        case 4:
            var_r3 = M2C_FIELD(arg2, s16 *, 0xA);
            break;
    }
    if (var_r3 != 0x64) {
        if (var_r3 == 0) {
            return 0;
        }
        var_r0 = func_02129a14(var_r0 * var_r3, 0x64);
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
