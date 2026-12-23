/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e704();                    /* extern */
M2C_UNK func_020212e0();                    /* extern */

void func_0213be08(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    if ((arg1 < 0) || (arg1 >= 0x829)) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x128);
        if (var_r0 != 0) {
            var_r0 -= 4;
        }
        func_020212e0(var_r0, 0);
        return;
    }
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x128);
    if (var_r0_2 != 0) {
        var_r0_2 -= 4;
    }
    func_020212e0(var_r0_2, 1);
    var_r0_3 = M2C_FIELD(arg0, s32 *, 0x128);
    if (var_r0_3 != 0) {
        var_r0_3 -= 4;
    }
    func_0201e704(var_r0_3, arg1);
}
