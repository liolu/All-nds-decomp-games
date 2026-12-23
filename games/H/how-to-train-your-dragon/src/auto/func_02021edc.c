/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021e88();                            /* extern */

void func_02021edc(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r1;
    s32 var_r3;

    var_r1  = arg1;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x68);
    var_r3  = M2C_FIELD(arg0, s32 *, 0x64);
    if (temp_r2 >= var_r1) {
        var_r1 = temp_r2;
    }
    if (var_r3 >= var_r1) {
        var_r3 = var_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = var_r3;
    func_02021e88();
}
