/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201c680();                         /* extern */
u32 func_0201d7c8();                             /* extern */
M2C_UNK func_0201dd70(); /* extern */
M2C_UNK func_02079f34(); /* extern */
M2C_UNK func_ov000_01ff9bf0();                   /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */

void func_020cd54c(void *arg0) {
    s32 temp_r0_2;
    s32 var_r5;
    s32 var_r7;
    s32 var_r9;
    u32 temp_r0;

    func_0201c680(M2C_FIELD(arg0, s32 *, 0x40));
    temp_r0   = func_0201d7c8(M2C_FIELD(arg0, s32 *, 8));
    temp_r0_2 = (s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1;
    if (M2C_FIELD(arg0, u8 *, 0xA2) == 0) {
        var_r7 = 0x5F - temp_r0_2;
        var_r5 = 0;
    } else {
        var_r7 = 0x70 - temp_r0_2;
        var_r5 = 3;
    }
    if (M2C_FIELD(arg0, u8 *, 0xA0) != 0) {
        func_ov000_01ff9bf0(0xF8E880FF);
        func_ov000_01ff9c98();
        func_ov000_01ff9c40(M2C_FIELD(arg0, u8 *, 0xA0));
        func_0201dd70(1, M2C_FIELD(arg0, s32 *, 8), var_r7, 0x14, 0, 7);
    }
    if (M2C_FIELD(arg0, u8 *, 0xA2) == 1) {
        func_ov000_01ff9c0c();
        func_ov000_01ff9c40(M2C_FIELD(arg0, u8 *, 0xA1));
        func_ov000_01ffb424(2, 6, 0x3EB, 0, 0, 0, 7);
        if (M2C_FIELD(arg0, u8 *, 0xA0) != 0) {
            func_ov000_01ff9c40();
            func_ov000_01ff9bf0(0xF0B848FF);
            func_02079f34(M2C_FIELD(arg0, s32 *, 0x40), 0x3C, 0x15, 7, 1, 0);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0xA1) == 0) {
        return;
    }
    func_ov000_01ff9c98();
    func_ov000_01ff9c0c();
    func_ov000_01ff9c40(M2C_FIELD(arg0, u8 *, 0xA1));
    var_r9 = 0;
    do {
        func_ov000_01ffb424(2, 6, var_r5 + var_r9, M2C_FIELD(arg0, s32 *, 0x98), 0, 0, 6);
        var_r9 += 1;
    } while (var_r9 < 3);
}
