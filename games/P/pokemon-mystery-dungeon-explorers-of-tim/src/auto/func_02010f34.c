/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02010edc();                /* extern */
M2C_UNK func_02043a04();       /* extern */

void func_02010f34(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02010edc(arg0, arg1 + (var_r4 * 8));
        var_r4 += 1;
    } while (var_r4 < 4);
    func_02043a04(arg0, arg1 + 0x20, 8);
}
