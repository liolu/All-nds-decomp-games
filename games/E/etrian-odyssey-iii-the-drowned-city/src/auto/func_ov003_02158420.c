/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02085018();                         /* extern */

s32 func_ov003_02158420(s32 arg0) {
    s32 var_r0;

    if (func_02085018(0x52) != 0) {
        var_r0 = 0x32;
    } else {
        var_r0 = 0x64;
    }
    return arg0 * var_r0;
}
