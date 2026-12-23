/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201dd70(); /* extern */
s32 func_02074884();            /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();               /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ff9ce4();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */
M2C_UNK func_ov003_0213dd68();                      /* extern */
s32 func_ov003_02142448();                   /* extern */

void func_ov003_02140f0c(M2C_UNK arg0, s32 *arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg4) {
    s32 temp_r4;
    u8 var_r8;

    func_ov003_0213dd68();
    func_ov000_01ff9c0c();
    func_ov000_01ff9c98();
    func_ov000_01ff9c40(arg2);
    var_r8 = 0x4E;
    do {
        func_ov000_01ffb424(2, 8, var_r8, *arg1, 0, 0, 0xD);
        var_r8 += 1;
    } while ((u32) var_r8 < 0x5DU);
    func_ov000_01ff9c98();
    temp_r4 = func_02074884(arg3, arg4, 0) + 0x348;
    func_ov000_01ffb424(2, 4, temp_r4 + 0x16800, *arg1 + 0x80 + func_ov003_02142448(arg3), -0xD, 0, 0xE);
    func_ov000_01ff9c98();
    func_0201dd70(2, arg0, *arg1 + 0x80, 0x2F, 0, 0x10);
    func_ov000_01ff9c40(0x1F);
    func_ov000_01ff9ce4();
}
