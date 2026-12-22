/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020503ec();     /* extern */
void *func_020822c0();                              /* extern */

s32 func_020832b4(s32 arg0) {
    s32 var_r5;
    void *temp_r0;
    void *temp_r1;

    var_r5  = 0;
    temp_r0 = func_020822c0();
    temp_r1 = temp_r0 + (arg0 * 8);
    if (func_020503ec(0, M2C_FIELD(temp_r0, s32 *, 4), M2C_FIELD(temp_r1, s16 *, 0x60), M2C_FIELD(temp_r1, s16 *, 0x62), 1) !=
        0) {
        var_r5 = 1;
    }
    return var_r5;
}
