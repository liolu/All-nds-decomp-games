/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
extern s32 data_021187a0;

s32 func_02067088(void) {
    s32 var_r5;

    var_r5 = 0;
    if (data_021187a0 != 0) {
        func_0202b6e4();
        data_021187a0 = 0;
        var_r5        = 1;
    }
    return var_r5;
}
