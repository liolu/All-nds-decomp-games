/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02079f34(); /* extern */
s32 func_020b82d4();                                /* extern */
M2C_UNK func_ov000_01ff9bf0();                   /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */
s32 func_ov003_0215839c();                          /* extern */

void func_ov003_02157478(void *arg0) {
    s32 temp_r7;
    s32 var_r7;

    func_ov000_01ff9c98();
    func_ov000_01ff9c40(M2C_FIELD(arg0, u8 *, 0x5E));
    func_ov000_01ff9c0c();
    var_r7 = 0x1A;
    do {
        func_ov000_01ffb424(2, 0, var_r7 + 0x88B8, M2C_FIELD(arg0, s32 *, 0x58), 0, 0, 0xB);
        var_r7 += 1;
    } while (var_r7 <= 0x28);
    func_ov000_01ff9c98();
    func_ov000_01ffb424(2, 0, 0x2743, M2C_FIELD(arg0, s32 *, 0x58), 0, 0, 0xB);
    func_ov000_01ffb424(2, 0, 0x2744, M2C_FIELD(arg0, s32 *, 0x58), 0, 0, 0xB);
    func_ov000_01ffb424(2, 0, 0x2745, M2C_FIELD(arg0, s32 *, 0x58), 0, 0, 0xB);
    func_ov000_01ff9bf0(0x90F8F8FF);
    temp_r7 = func_020b82d4();
    func_02079f34(temp_r7 + func_ov003_0215839c(), M2C_FIELD(arg0, s32 *, 0x58) + 0xC1, 0x4E, 0xC, 1, 0);
    func_02079f34(0x3C, M2C_FIELD(arg0, s32 *, 0x58) + 0xDB, 0x50, 0xC, 2, 0);
}
