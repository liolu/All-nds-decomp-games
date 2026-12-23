/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021176fc();                    /* extern */
s32 func_0211b134();                                /* extern */

void func_02117ae8(s32 arg0) {
    s32 var_r1;

    if (func_0211b134() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_021176fc(arg0, var_r1);
}
