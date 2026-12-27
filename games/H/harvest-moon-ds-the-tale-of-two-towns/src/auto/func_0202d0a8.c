/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0201cf6c();                                /* extern */
M2C_UNK func_0201cf7c();                            /* extern */
M2C_UNK func_0202cea8(); /* extern */

void func_0202d0a8(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_0201cf6c() != 0) {
            func_0201cf7c();
        }
    }
    func_0202cea8(var_r4, 0, 0, 1);
}
