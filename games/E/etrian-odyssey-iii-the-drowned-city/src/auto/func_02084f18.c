/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02084978();                         /* extern */
M2C_UNK func_02084d0c();                            /* extern */
M2C_UNK func_02084d3c();                          /* extern */
s32 func_02084dac();                             /* extern */
s32 func_02084e60();                             /* extern */

s32 func_02084f18(s32 arg0) {
    s32 var_r4;

    func_02084d0c();
    var_r4 = func_02084978(0);
    if ((var_r4 == 1) && ((func_02084dac(arg0) != 0) || (func_02084e60(arg0) != 0))) {
        func_02084d3c((s8) (arg0 + 1));
        var_r4 = func_02084978(0);
    }
    return var_r4;
}
