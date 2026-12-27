#include "m2c.h"

s32 func_ov008_021ce020();                          /* extern */
M2C_UNK func_ov008_021ce19c();          /* extern */

void func_ov008_021ce34c(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_ov008_021ce020() - 1;
    if (var_r4 < 0) {
        return;
    }
    do {
        func_ov008_021ce19c(arg0, var_r4);
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
