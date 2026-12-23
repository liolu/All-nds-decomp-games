/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203df68();                         /* extern */
s32 func_ov002_0213c9e0();                          /* extern */

s32 func_ov002_0213cbc0(M2C_UNK arg0) {
    s32 var_r0;

    if (func_ov002_0213c9e0() == 1) {
        if (func_0203df68(arg0) == 0) {
            var_r0 = 0x2D;
        } else {
            var_r0 = 4;
        }
        return var_r0;
    }
    return 0;
}
