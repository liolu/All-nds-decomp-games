/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02076de4();                         /* extern */
M2C_UNK func_02076f74();                         /* extern */
s32 func_02083e40();                                /* extern */
s32 func_020845ec();                                /* extern */

s32 func_02088ad4(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r1;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = func_02076de4(0);
    if (func_02083e40() != -1) {
        var_r5 = 1;
    }
    if (var_r5 == 0) {
        return 1;
    }
    temp_r0 = func_020845ec();
    if ((temp_r4 >= 0) && (temp_r4 < 8)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return 1;
    }
    func_02076f74(M2C_FIELD((temp_r0 + (temp_r4 * 4)), s32 *, 4));
    return 1;
}
