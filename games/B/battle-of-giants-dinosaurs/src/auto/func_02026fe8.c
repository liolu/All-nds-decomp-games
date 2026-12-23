/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001028();             /* extern */

s32 func_02026fe8(s32 arg0, s32 arg1, s32 *arg2) {
    s32 sp0;
    s32 var_r1;

    func_02001028(&sp0, arg0, arg1);
    var_r1 = sp0;
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    if (var_r1 <= (s32) *arg2) {
        return 1;
    }
    return 0;
}
