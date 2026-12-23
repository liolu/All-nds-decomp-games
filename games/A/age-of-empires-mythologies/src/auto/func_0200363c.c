/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200347c();                    /* extern */
s32 func_020034a0();                             /* extern */

void func_0200363c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r5;

    var_r5 = arg0;
    var_r0 = func_020034a0(arg2);
    if (var_r0 > var_r5) {
        var_r0 -= arg1;
        if (var_r5 >= var_r0) {
            var_r0 = var_r5;
        }
    }
    if (var_r0 < var_r5) {
        temp_r0 = var_r0 + arg1;
        if (var_r5 >= temp_r0) {
            var_r5 = temp_r0;
        }
        var_r0 = var_r5;
    }
    func_0200347c(var_r0, arg2);
}
