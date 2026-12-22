/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a0d48();                                /* extern */

s32 func_020a03f4(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_020a0d48();
    if ((arg1 == 0x10) && (arg0 == 0x10)) {
        var_r0 = (s32) (var_r0 * 3) >> 1;
    }
    if (arg1 != 0x10) {
        return var_r0;
    }
    if (arg0 == 0xE) {
        var_r0 *= 2;
    }
    return var_r0;
}
