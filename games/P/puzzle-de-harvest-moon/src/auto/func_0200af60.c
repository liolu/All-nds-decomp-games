/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200a488();                      /* extern */

void func_0200af60(s32 arg0, void *arg1) {
    s8 temp_ip;
    s8 temp_ip_2;
    s8 temp_lr_4;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r5_4;
    void *temp_lr;
    void *temp_lr_2;
    void *temp_lr_3;
    void *temp_r4;

    var_r5 = 0;
    do {
        temp_lr = arg0 + var_r5;
        temp_ip = M2C_FIELD(temp_lr, s8 *, 0x11C);
        var_r5 += 1;
        if (temp_ip == (u8) (M2C_FIELD(arg1, u16 *, 2) + 1)) {
            M2C_FIELD(temp_lr, s8 *, 0x11C) = 0;
        }
    } while (var_r5 < 0x40U);
    var_r5_2 = 0;
    do {
        temp_lr_2 = arg0 + var_r5_2;
        if (M2C_FIELD(temp_lr_2, s8 *, 0x15C) == (u8) (M2C_FIELD(arg1, u16 *, 2) + 1)) {
            M2C_FIELD(temp_lr_2, s8 *, 0x15C)                = 0;
            M2C_FIELD((arg0 + (var_r5_2 * 4)), s32 *, 0x21C) = 0;
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 0x40U);
    var_r5_3 = 0;
    do {
        temp_lr_3 = arg0 + var_r5_3;
        temp_ip_2 = M2C_FIELD(temp_lr_3, s8 *, 0x19C);
        var_r5_3 += 1;
        if (temp_ip_2 == (u8) (M2C_FIELD(arg1, u16 *, 2) + 1)) {
            M2C_FIELD(temp_lr_3, s8 *, 0x19C) = 0;
        }
    } while (var_r5_3 < 0x40U);
    var_r5_4 = 0;
    do {
        temp_r4   = arg0 + var_r5_4;
        temp_lr_4 = M2C_FIELD(temp_r4, s8 *, 0x1DC);
        var_r5_4 += 1;
        if (temp_lr_4 == (u8) (M2C_FIELD(arg1, u16 *, 2) + 1)) {
            M2C_FIELD(temp_r4, s8 *, 0x1DC) = 0;
        }
    } while (var_r5_4 < 0x40U);
    func_0200a488(arg1);
}
