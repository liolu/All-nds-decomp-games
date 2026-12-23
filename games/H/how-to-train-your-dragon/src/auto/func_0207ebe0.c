/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ebfc();                            /* extern */

void func_0207ebe0(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r1 > 3) {
        var_r1 = 3;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (0x1E * var_r1);
    func_0207ebfc();
}
