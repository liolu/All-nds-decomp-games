/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02076de4();                         /* extern */
s32 func_02076fb4();                                /* extern */

s32 func_02075924(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    if (func_02076de4(0) <= 0) {
        return 1;
    }
    temp_r4 = func_02076fb4();
    if (temp_r4 >= func_02076de4(0)) {
        var_r5 = 1;
    }
    return var_r5;
}
