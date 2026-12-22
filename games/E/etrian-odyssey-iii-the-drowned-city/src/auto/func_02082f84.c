/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020822c0();                              /* extern */
M2C_UNK func_020822d0();                            /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */

void func_02082f84(void) {
    s32 temp_r8;
    s32 temp_r9;
    u8 var_r10;
    void *temp_r4;

    func_020822d0();
    temp_r4 = func_020822c0();
    temp_r9 = M2C_FIELD(temp_r4, s32 *, 0x48);
    temp_r8 = M2C_FIELD(temp_r4, s32 *, 0x50);
    func_ov000_01ff9c98();
    func_ov000_01ff9c0c();
    func_ov000_01ff9c40(M2C_FIELD(temp_r4, u8 *, 0x294));
    var_r10 = 8;
    do {
        func_ov000_01ffb424(2, 1, var_r10 + 0x19258, temp_r9, 0, 0, temp_r8 + 0x29);
        var_r10 += 1;
    } while ((u32) var_r10 < 0xAU);
    func_ov000_01ff9c98();
    func_ov000_01ffb424(2, 1, 0x1925D, temp_r9, 0, 0, temp_r8 + 0x2A);
    func_ov000_01ffb424(2, 1, 0x1925F, temp_r9, 0, 0, temp_r8 + 0x2A);
    func_ov000_01ff9c0c();
}
