/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202fc7c();         /* extern */
M2C_UNK func_020342cc();                 /* extern */
M2C_UNK func_0203570c();              /* extern */
M2C_UNK func_02035724();            /* extern */
s32 func_02035814();                          /* extern */
s8 func_020c8ce8();                         /* extern */
extern s32 data_027e02d0;

void func_02035618(void *arg0, void *arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r6;
    s8 var_r1_2;

    var_r6 = arg2;
    if ((M2C_FIELD(arg0, u8 *, 0xECB) != 0) || (M2C_FIELD(arg1, u8 *, 0xA7) != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020342cc(arg0, var_r1);
    if (M2C_FIELD(arg0, u8 *, 0xECC) != 0) {
        M2C_FIELD(arg1, s8 *, 0x4C) = func_020c8ce8(func_02035814(arg0), 4);
    }
    M2C_FIELD(arg1, s8 *, 0xA3) = 1;
    if (M2C_FIELD(arg1, u8 *, 0x7B) != 0) {
        M2C_FIELD(arg0, s8 *, 0xECE) = 0;
    }
    if (M2C_FIELD(arg1, u8 *, 0xA9) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xE8B) == 0) {
            M2C_FIELD(arg0, s32 *, 0xE8C) = (s32) data_027e02d0;
        }
        M2C_FIELD(arg0, u8 *, 0xE8B) = 1U;
    } else {
        M2C_FIELD(arg0, u8 *, 0xE8B) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0xECC) == 0) {
        M2C_FIELD(arg0, s8 *, 0x217) = 0;
    }
    if ((M2C_FIELD(arg1, u8 *, 0x94) == 0) && (M2C_FIELD(arg1, u8 *, 0x93) == 0)) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xED0) = var_r1_2;
    if (M2C_FIELD(arg1, u8 *, 0x60) != 0) {
        var_r6 = var_r6 >> 1;
    }
    func_0202fc7c(arg0, arg1, var_r6);
    func_02035724(arg0, M2C_FIELD(arg1, s32 *, 0xB4), 0);
    func_0203570c(arg0, arg1);
}
