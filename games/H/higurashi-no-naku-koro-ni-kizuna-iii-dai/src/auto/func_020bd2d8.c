#include "m2c.h"

M2C_UNK func_020bd354();                          /* extern */
M2C_UNK func_020bd368();                          /* extern */

void func_020bd2d8(s32 arg0, s8 arg1, s8 arg2) {
    s8 var_r4;

    var_r4 = arg2;
    if (arg0 & 4) {
        if (arg0 & 8) {
            var_r4 *= -1;
        }
        if (arg0 & 1) {
            func_020bd354(arg1);
        }
        if (!(arg0 & 2)) {
            return;
        }
        func_020bd368((s8) (0 - var_r4));
        return;
    }
    if (arg0 & 1) {
        func_020bd368(arg1);
    }
    if (!(arg0 & 2)) {
        return;
    }
    func_020bd354(var_r4);
}
