/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a3350();                         /* extern */

void func_02043808(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg1 + 0x3B;
    if (var_r0 == 0x48) {
        var_r0 = 0x9D;
    } else if (var_r0 > 0x48) {
        var_r0 -= 1;
    }
    func_020a3350(var_r0);
}
