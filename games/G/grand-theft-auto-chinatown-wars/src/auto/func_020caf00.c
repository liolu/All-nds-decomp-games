/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020caf40();                      /* extern */
M2C_UNK func_020ccce4();                         /* extern */

void *func_020caf00(void *arg0) {
    s32 var_r1;
    void *var_r2;

    func_020ccce4(arg0 + 4);
    var_r1                      = 0;
    M2C_FIELD(arg0, s8 *, 0x4B) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    var_r2                      = arg0;
    do {
        var_r1 += 1;
        M2C_FIELD(var_r2, s32 *, 0x14) = 0;
        var_r2 += 4;
    } while (var_r1 < 0xB);
    func_020caf40(arg0);
    return arg0;
}
