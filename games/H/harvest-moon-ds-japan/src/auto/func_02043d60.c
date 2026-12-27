/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a465c();                         /* extern */

void func_02043d60(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg1 + 0x3B;
    if (var_r0 == 0x48) {
        var_r0 = 0x9D;
    } else if (var_r0 > 0x48) {
        var_r0 -= 1;
    }
    func_020a465c(var_r0);
}
