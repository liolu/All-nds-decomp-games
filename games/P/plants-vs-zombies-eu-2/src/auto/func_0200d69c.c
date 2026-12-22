/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02001228();                                /* extern */
M2C_UNK func_02001238();                            /* extern */
M2C_UNK func_0200d49c(); /* extern */

void func_0200d69c(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_02001228() != 0) {
            func_02001238();
        }
    }
    func_0200d49c(var_r4, 0, 0, 1);
}
