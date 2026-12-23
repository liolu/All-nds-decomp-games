/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc838();               /* extern */
M2C_UNK func_020cc884();                     /* extern */

void func_020603d0(void *arg0, s32 arg1) {
    u32 var_r6;
    void *var_r5;

    var_r5 = arg0;
    func_020cc838(arg1, M2C_FIELD(var_r5, s32 *, 0x64), 4);
    var_r6 = 0;
    do {
        func_020cc838(arg1, M2C_FIELD(var_r5, s32 *, 4), 9);
        func_020cc884(arg1, M2C_FIELD(var_r5, u8 *, 8));
        func_020cc838(arg1, M2C_FIELD(var_r5, s32 *, 0xC), 2);
        var_r6 += 1;
        var_r5 += 0xC;
    } while (var_r6 < 8U);
}
