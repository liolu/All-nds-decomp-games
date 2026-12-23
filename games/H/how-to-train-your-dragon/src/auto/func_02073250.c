/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202418c();                    /* extern */
s32 func_020241d0();                          /* extern */
M2C_UNK func_02072eb4();                      /* extern */

void func_02073250(void *arg0) {
    s32 var_r5;
    s32 var_r5_2;

    var_r5 = M2C_FIELD(arg0, s32 *, 0x60);
    if (var_r5 != 0) {
        var_r5 -= 8;
    }
    func_0202418c(var_r5 + 4, func_020241d0(arg0));
    if (func_020241d0(arg0) != 0) {
        func_02072eb4(arg0);
    }
    var_r5_2 = M2C_FIELD(arg0, s32 *, 0x68);
    if (var_r5_2 != 0) {
        var_r5_2 -= 4;
    }
    func_0202418c(var_r5_2, func_020241d0(arg0));
}
