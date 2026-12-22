/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b80d8();                                /* extern */
s32 func_020b8324();                                /* extern */

s32 func_020bd8e8(s32 arg0) {
    s32 var_r0;

    if (func_020b80d8() != 1) {
        if (arg0 == 0) {
            if (func_020b8324() == 1) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        }
        return 1;
    }
    return 0;
}
