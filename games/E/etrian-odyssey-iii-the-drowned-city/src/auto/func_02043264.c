/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02040dbc();                                /* extern */
s32 func_020432d8();                             /* extern */
s32 func_0204a7a0();                    /* extern */
M2C_UNK func_0204a7c4();                /* extern */
s32 func_02059a60();           /* extern */

s32 func_02043264(s32 arg0) {
    s32 var_r5;

    var_r5 = 1;
    if (func_02040dbc() == 0) {
        if (func_020432d8(arg0) == 0) {
            var_r5 = 0;
        }
    } else if (func_0204a7a0(arg0 + 0x10, 0x200000) != 0) {
        func_0204a7c4(arg0 + 0x10, 0x200000);
    } else if (func_02059a60(arg0, 0x20F, 1) != 0) {
        var_r5 = 0;
    }
    return var_r5;
}
