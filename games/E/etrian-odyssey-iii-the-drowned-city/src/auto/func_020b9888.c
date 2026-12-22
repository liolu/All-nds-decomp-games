/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();               /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ff9ce4();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */

void func_020b9888(s32 arg0) {
    s32 var_r8;

    func_ov000_01ff9c40(0x1F);
    func_ov000_01ff9c0c();
    func_ov000_01ff9c98();
    var_r8 = 0;
    do {
        func_ov000_01ffb424(2, 5, M2C_FIELD((arg0 + (var_r8 * 4)), s32 *, 0x244) * 0x3E8, 0, 0, 0, 1);
        var_r8 += 1;
    } while (var_r8 < 2);
    func_ov000_01ff9c40(0x1F);
    func_ov000_01ff9c0c();
    func_ov000_01ff9ce4();
}
