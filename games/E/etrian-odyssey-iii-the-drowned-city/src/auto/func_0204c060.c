/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020369c0();                                /* extern */
M2C_UNK func_02036aa0();                     /* extern */
M2C_UNK func_02036b20();                            /* extern */

s32 func_0204c060(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020369c0() != 0) {
        func_02036aa0(arg0);
        func_02036b20();
        var_r4 = 1;
    }
    return var_r4;
}
