/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02024788(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg0 + arg1;
    if (var_r0 < -0x8000) {
        var_r0 = -0x8000;
    }
    if (var_r0 > 0x7FFF) {
        var_r0 = 0x7FFF;
    }
    return var_r0;
}
