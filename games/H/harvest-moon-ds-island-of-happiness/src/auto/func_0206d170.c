/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0206d30c();           /* extern */

void func_0206d170(s32 arg0, s32 arg1, void *arg2) {
    s32 var_lr;
    s32 var_r4;
    u8 temp_ip;
    u8 temp_r3;
    void *var_r2;

    var_r2 = arg2;
    var_r4 = (arg1 * 0xC) + (arg0 + 0x60);
    var_lr = 6;
    do {
        temp_ip = M2C_FIELD(var_r2, u8 *, 0);
        temp_r3 = M2C_FIELD(var_r2, u8 *, 1);
        var_r2 += 2;
        var_lr -= 1;
        M2C_FIELD(var_r4, u8 *, 0) = temp_ip;
        M2C_FIELD(var_r4, u8 *, 1) = temp_r3;
        var_r4 += 2;
    } while (var_lr != 0);
    func_0206d30c(arg0, arg1, 1);
}
