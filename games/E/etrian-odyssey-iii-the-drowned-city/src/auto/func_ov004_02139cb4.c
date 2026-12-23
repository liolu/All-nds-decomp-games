/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern s32 data_ov004_021456e8;

s32 func_ov004_02139cb4(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
    if (data_ov004_021456e8 != 0) {
        var_r3 = (arg0 * 0x18) + data_ov004_021456e8;
    }
    return var_r3;
}
