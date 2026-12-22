/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b89cc();                                /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();               /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ff9ce4();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */

void func_020b9020(void) {
    s32 temp_r7;
    u8 var_r8;
    void *temp_r1;

    temp_r7 = func_020b89cc();
    func_ov000_01ff9c40(0x1F);
    func_ov000_01ff9c0c();
    func_ov000_01ff9c98();
    var_r8 = 0;
    do {
        temp_r1 = temp_r7 + (var_r8 * 0x10);
        func_ov000_01ffb424(2, M2C_FIELD(temp_r1, s32 *, 8), M2C_FIELD(temp_r1, s32 *, 4) * 0x3E8, 0, 0, 0, 6);
        var_r8 += 1;
    } while ((u32) var_r8 < 2U);
    func_ov000_01ff9c40(0x1F);
    func_ov000_01ff9c0c();
    func_ov000_01ff9ce4();
}
