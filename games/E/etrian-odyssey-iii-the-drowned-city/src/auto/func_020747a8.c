/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02070604();                              /* extern */
s32 func_020707b0();                                /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ff9ce4();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */

s32 func_020747a8(void) {
    s32 temp_r8;
    u8 var_r5;
    void *temp_r4;

    temp_r4 = func_02070604();
    if (func_020707b0() == 0) {
        return 0;
    }
    temp_r8 = M2C_FIELD(temp_r4, s32 *, 0x480);
    func_ov000_01ff9c40(M2C_FIELD(temp_r4, u8 *, 0x488));
    var_r5 = 0;
    do {
        func_ov000_01ffb424(2, 0, var_r5 + 0x2780, temp_r8, 0, 0, 0x2D);
        var_r5 += 1;
    } while ((u32) var_r5 < 2U);
    func_ov000_01ff9c98();
    func_ov000_01ffb424(2, 0, 0x277F, temp_r8, 0, 0, 0x2E);
    func_ov000_01ffb424(2, 0, 0x2782, temp_r8, 0, 0, 0x2E);
    func_ov000_01ff9c40(0x1FU);
    func_ov000_01ff9c0c();
    func_ov000_01ff9ce4();
    return 1;
}
