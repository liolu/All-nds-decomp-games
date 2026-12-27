#include "m2c.h"

M2C_UNK func_ov008_021bfa04();                      /* extern */
s32 func_ov008_021e99b4();                          /* extern */

s32 func_ov008_021cb908(void) {
    s32 var_r0;

    func_ov008_021bfa04();
    var_r0 = func_ov008_021e99b4() + 0xFFFFFDF9;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
