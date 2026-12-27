/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0228ed04();                          /* extern */
M2C_UNK func_ov003_0228edd4();          /* extern */

void func_ov003_0228ee8c(M2C_UNK arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 != 0) {
        var_r1 = func_ov003_0228ed04() | 0x10;
    } else {
        var_r1 = func_ov003_0228ed04() & ~0x10;
    }
    func_ov003_0228edd4(arg0, var_r1);
}
