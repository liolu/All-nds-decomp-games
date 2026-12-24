/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020a56ec();                                /* extern */

void func_0209ede8(s32 arg0) {
    s32 temp_r0;
    s32 var_r3;

    temp_r0 = func_020a56ec();
    var_r3  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        if ((*(s8 *) (arg0 + var_r3) == 0x2D) && (var_r3 > 1)) {
            *(s8 *) (arg0 + var_r3) = *(s8 *) (arg0 + (var_r3 - 2));
        }
        var_r3 += 1;
    } while (var_r3 < temp_r0);
}