/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0205df5c();                /* extern */
extern M2C_UNK data_0226b0a0;

void func_0205dde0(s32 arg0, void *arg1) {
    s32 var_ip;
    s32 var_lr;
    u8 temp_r2;
    u8 temp_r3;
    void *var_r1;

    var_r1 = arg1;
    var_lr = (arg0 * 0xC) + (s32) &data_0226b0a0;
    var_ip = 6;
    do {
        temp_r3 = M2C_FIELD(var_r1, u8 *, 0);
        temp_r2 = M2C_FIELD(var_r1, u8 *, 1);
        var_r1 += 2;
        var_ip -= 1;
        M2C_FIELD(var_lr, u8 *, 0) = temp_r3;
        M2C_FIELD(var_lr, u8 *, 1) = temp_r2;
        var_lr += 2;
    } while (var_ip != 0);
    func_0205df5c(arg0, 1);
}
