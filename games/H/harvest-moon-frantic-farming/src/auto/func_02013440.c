/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200cb4c();   /* extern */
M2C_UNK func_020175ec();                /* extern */
M2C_UNK func_0201d1dc();                         /* extern */
extern M2C_UNK data_020e2e18;
extern M2C_UNK data_020f1508;

void func_02013440(s32 arg0, void *arg1) {
    s8 temp_ip;
    s8 temp_ip_2;
    s8 temp_ip_3;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r5_4;
    void *temp_lr;
    void *temp_lr_2;
    void *temp_lr_3;
    void *temp_lr_4;

    var_r5 = 0;
    do {
        temp_lr = arg0 + var_r5;
        temp_ip = M2C_FIELD(temp_lr, s8 *, 0x120);
        var_r5 += 1;
        if (temp_ip == (u8) (M2C_FIELD(arg1, u16 *, 2) + 1)) {
            M2C_FIELD(temp_lr, s8 *, 0x120) = 0;
        }
    } while (var_r5 < 0x40U);
    var_r5_2 = 0;
    do {
        temp_lr_2 = arg0 + var_r5_2;
        if (M2C_FIELD(temp_lr_2, s8 *, 0x160) == (u8) (M2C_FIELD(arg1, u16 *, 2) + 1)) {
            M2C_FIELD(temp_lr_2, s8 *, 0x160)                = 0;
            M2C_FIELD((arg0 + (var_r5_2 * 4)), s32 *, 0x220) = 0;
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 0x40U);
    var_r5_3 = 0;
    do {
        temp_lr_3 = arg0 + var_r5_3;
        temp_ip_2 = M2C_FIELD(temp_lr_3, s8 *, 0x1A0);
        var_r5_3 += 1;
        if (temp_ip_2 == (u8) (M2C_FIELD(arg1, u16 *, 2) + 1)) {
            M2C_FIELD(temp_lr_3, s8 *, 0x1A0) = 0;
        }
    } while (var_r5_3 < 0x40U);
    var_r5_4 = 0;
    do {
        temp_lr_4 = arg0 + var_r5_4;
        temp_ip_3 = M2C_FIELD(temp_lr_4, s8 *, 0x1E0);
        var_r5_4 += 1;
        if (temp_ip_3 == (u8) (M2C_FIELD(arg1, u16 *, 2) + 1)) {
            M2C_FIELD(temp_lr_4, s8 *, 0x1E0) = 0;
        }
    } while (var_r5_4 < 0x40U);
    func_0201d1dc(M2C_FIELD(arg1, s32 *, 8));
    func_020175ec(M2C_FIELD(arg1, s32 *, 0xC), 6);
    func_0200cb4c(&data_020f1508, &data_020e2e18, M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg1, s32 *, 0xC) = 0;
    M2C_FIELD(arg1, s16 *, 0)   = 0;
}
