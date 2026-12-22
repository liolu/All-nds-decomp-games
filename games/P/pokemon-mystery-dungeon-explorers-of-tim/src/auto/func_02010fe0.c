/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02010f70();                /* extern */
M2C_UNK func_02043a84();       /* extern */

void func_02010fe0(M2C_UNK arg0, void *arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02010f70(arg0, arg1 + (var_r4 * 8));
        var_r4 += 1;
    } while (var_r4 < 4);
    M2C_FIELD(arg1, s8 *, 0x20) = 0;
    func_02043a84(arg0, arg1 + 0x20, 8);
}
