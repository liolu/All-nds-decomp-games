/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
s32 func_020360f0();     /* extern */
M2C_UNK func_020788fc();                            /* extern */

s32 func_02048b8c(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg0, s16 *, 0) == 0) {
        if (func_020360f0(func_0201b55c(), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), -1, 0x3FFFFFFF) == 0) {
            func_020788fc();
            M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) + 1);
        }
    } else {
        var_r4 = 1;
    }
    return var_r4;
}
