/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200c174();                                /* extern */
s32 func_ov001_0212aaf4();                   /* extern */
extern s32 data_0204fc60;

s32 func_ov001_02070048(void) {
    s32 var_r1;
    s32 var_r4;

    var_r4 = 0;
    if (func_ov001_0212aaf4(0) == 0) {
        if (data_0204fc60 != 0) {
            var_r1 = 0xD - func_0200c174();
        } else {
            var_r1 = 0x11 - func_0200c174();
        }
        var_r4 = var_r1 * 0x3C;
        if (var_r4 < 0) {
            var_r4 = 0;
        }
    } else if (data_0204fc60 != 0) {
        var_r4 = 0xF0;
    }
    return var_r4;
}
