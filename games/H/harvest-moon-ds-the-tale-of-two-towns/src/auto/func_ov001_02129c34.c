/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02129c34(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 0x63) {
        do {
            var_r0 -= 0x63;
        } while (var_r0 > 0x63);
    }
    return 0x63 - var_r0;
}
