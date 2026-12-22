/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020aeb90();                                /* extern */
s32 func_020af4b8();                         /* extern */

s32 func_020af4ec(M2C_UNK arg0) {
    s32 var_r0;

    if (func_020aeb90() != 0) {
        if (func_020af4b8(arg0) == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
