#include "m2c.h"

M2C_UNK func_0208a998();                          /* extern */
M2C_UNK func_0208aa7c();                          /* extern */

void func_0208a91c(s32 arg0, s8 arg1, s8 arg2) {
    s8 var_r4;

    var_r4 = arg2;
    if (arg0 & 4) {
        if (arg0 & 8) {
            var_r4 *= -1;
        }
        if (arg0 & 1) {
            func_0208a998(arg1);
        }
        if (!(arg0 & 2)) {
            return;
        }
        func_0208aa7c((s8) (0 - var_r4));
        return;
    }
    if (arg0 & 1) {
        func_0208aa7c(arg1);
    }
    if (!(arg0 & 2)) {
        return;
    }
    func_0208a998(var_r4);
}
