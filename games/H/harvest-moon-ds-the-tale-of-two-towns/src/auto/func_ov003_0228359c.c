/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0228283c();                      /* extern */

s32 func_ov003_0228359c(u32 arg0) {
    s32 var_r0;

    func_ov003_0228283c();
    if (arg0 >= 0x1CU) {
        return 3;
    }
    if (arg0 >= 0x16U) {
        return 2;
    }
    var_r0 = 1;
    if (arg0 < 0x10U) {
        var_r0 = 0;
    }
    return var_r0;
}
