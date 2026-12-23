/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();               /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ff9ce4();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */
s32 func_ov003_0214df94();                          /* extern */

void func_ov003_0214f498(void) {
    s32 temp_r8;
    u8 var_r9;

    temp_r8 = func_ov003_0214df94();
    func_ov000_01ff9c40(0x1F);
    func_ov000_01ff9c0c();
    func_ov000_01ff9c98();
    var_r9 = 0;
    do {
        func_ov000_01ffb424(2, 7, M2C_FIELD((temp_r8 + (var_r9 * 4)), s32 *, 0xC0) * 0x3E8, 0, 0, 0, 1);
        var_r9 += 1;
    } while ((u32) var_r9 < 2U);
    func_ov000_01ff9c40(0x1F);
    func_ov000_01ff9c0c();
    func_ov000_01ff9ce4();
}
