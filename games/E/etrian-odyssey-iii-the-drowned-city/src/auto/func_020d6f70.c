/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203c60c();                                /* extern */
M2C_UNK func_0203c670();                            /* extern */

s32 func_020d6f70(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_0203c60c() != 0) {
        func_0203c670();
        var_r4 = 1;
    }
    return var_r4;
}
