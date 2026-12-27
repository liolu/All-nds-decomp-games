/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a014();                /* extern */

void func_ov002_021d0d7c(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_0202a014(arg1, M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 4));
        var_r4 += 1;
    } while (var_r4 < 6);
    func_0202a014(arg1, M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x1C));
}
