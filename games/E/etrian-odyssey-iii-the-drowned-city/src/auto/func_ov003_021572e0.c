/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02079f34(); /* extern */
s32 func_020b82d4();                                /* extern */
M2C_UNK func_ov000_01ff9bf0();                   /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */
s32 func_ov003_0215838c();                          /* extern */
s32 func_ov003_02158420();                       /* extern */

void func_ov003_021572e0(void *arg0) {
    s32 temp_r4;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r4;

    func_ov000_01ff9c98();
    func_ov000_01ff9c40(M2C_FIELD(arg0, u8 *, 0x5E));
    func_ov000_01ff9c0c();
    var_r4 = 0x1B;
    do {
        func_ov000_01ffb424(2, 0, var_r4 + 0x8CA0, M2C_FIELD(arg0, s32 *, 0x58), 0, 0, 0xB);
        var_r4 += 1;
    } while (var_r4 <= 0x2F);
    func_ov000_01ff9c98();
    func_ov000_01ffb424(2, 0, 0x2742, M2C_FIELD(arg0, s32 *, 0x58), 0, 0, 0xB);
    func_ov000_01ffb424(2, 0, 0x2744, M2C_FIELD(arg0, s32 *, 0x58), 0, 0, 0xB);
    func_ov000_01ffb424(2, 0, 0x2745, M2C_FIELD(arg0, s32 *, 0x58), 0, 0, 0xB);
    func_ov000_01ffb424(2, 0, 0x2329, M2C_FIELD(arg0, s32 *, 0x58) + 0xD4, 0x5D, 0, 0xB);
    temp_r7 = func_020b82d4();
    temp_r4 = func_ov003_0215838c();
    func_ov000_01ff9bf0(0x90F8F8FF);
    func_02079f34(temp_r7 + temp_r4, M2C_FIELD(arg0, s32 *, 0x58) + 0xC1, 0x4E, 0xC, 1, 0);
    temp_r7_2 = func_ov003_02158420(temp_r7);
    func_ov000_01ff9bf0(0xE0F090FF);
    func_02079f34(temp_r7_2, M2C_FIELD(arg0, s32 *, 0x58) + 0xC9, 0x5B, 0xC, 1, 1);
    func_ov000_01ff9bf0(0x90F8F8FF);
    func_02079f34(0x63, M2C_FIELD(arg0, s32 *, 0x58) + 0xDB, 0x50, 0xC, 2, 0);
}
