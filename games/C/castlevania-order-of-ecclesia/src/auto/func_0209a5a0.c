#include "m2c.h"

M2C_UNK func_020887c4();         /* extern */
extern u16 data_020ffc44;
extern M2C_UNK data_02159a30;
extern M2C_UNK data_0215a640;

void func_0209a5a0(void) {
    s32 var_ip;
    s32 var_lr;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;

    if (data_020ffc44 == 3) {
        var_r1 = -5;
    } else {
        var_r1 = 0;
    }
    if (data_020ffc44 == 2) {
        var_r2 = -2;
    } else {
        var_r2 = 0;
    }
    if (data_020ffc44 == 4) {
        var_r3 = -7;
    } else {
        var_r3 = 0;
    }
    if (data_020ffc44 == 5) {
        var_ip = -7;
    } else {
        var_ip = 0;
    }
    if (M2C_FIELD(&data_02159a30, u16 *, 0) & 0x1000) {
        var_lr = 1;
    } else {
        var_lr = 0;
    }
    func_020887c4(&data_0215a640, (var_lr * ((var_ip + (var_r3 + (var_r2 + var_r1)) + 0x3C) << 0xC)) + 0x26000,
                  (M2C_FIELD(&data_02159a30, s16 *, 0x14) + 0x26) << 0xC);
}
