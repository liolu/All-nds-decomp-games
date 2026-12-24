/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022b10();         /* extern */
extern M2C_UNK data_021de1d8;

void func_020b61e8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = arg1;
    if (var_r3 < 1) {
        var_r3 = 1;
    }
    func_02022b10(&data_021de1d8, arg2, var_r3);
}
