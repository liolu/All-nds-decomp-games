/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_ov001_0212fde0();                       /* extern */

s32 func_0200bf78(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = 0;
    do {
        if (func_ov001_0212fde0(var_r5 + 0x900) != 0) {
            var_r6 += 1 << var_r5;
        }
        var_r5 += 1;
    } while (var_r5 < 7);
    return var_r6;
}
